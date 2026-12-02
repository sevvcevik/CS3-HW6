#include <cstdlib>
#include <ctime>
#include <random>
#include "RedBlackTree.h"

using namespace std;


int main(){

	// create a simulated 3.7 million ID number system.
	const int N = 3700000;

	clock_t start = clock();
	RedBlackTree rbt = RedBlackTree();
	for(int i = 0; i < N; i++){
		rbt.Insert(i);
	}
	clock_t stop = clock();

	double duration = (static_cast<double>(stop - start)) / CLOCKS_PER_SEC;
	cout << "Collected " << rbt.Size() << " ID numbers in " << (duration) << " seconds." << endl;


	// Your code goes here to simulate leaving / joining.
	
	// random number generator for picking ID numbers
	random_device rd;
	mt19937 gen(rd());

	// IDs that currently exist are 0 to N-1
	// So leaving users are picked from that range
	uniform_int_distribution<int> existingIDs(0, N - 1);

	// new IDs are picked from a bigger range (0 to 2N-1)
	uniform_int_distribution<int> allIDs(0, 2 * N - 1);


	cout << endl << "5 users leaving (Remove):" << endl;
	int removed = 0;

	while(removed < 5){
		int id = existingIDs(gen);
		
		if(rbt.Contains(id)){
			start = clock();
			rbt.Remove(id);
			stop = clock();

			duration = (static_cast<double>(stop - start)) / CLOCKS_PER_SEC;
			removed++;
			cout << "  Remove(" << id << ") took " << duration << " seconds" << endl;
		}
	}

	cout << endl << "5 users joining (Insert):" << endl;
	int added = 0;

	while(added < 5){
		int id = allIDs(gen);
		
		if(!rbt.Contains(id)){
			start = clock();
			rbt.Insert(id);
			stop = clock();

			duration = (static_cast<double>(stop - start)) / CLOCKS_PER_SEC;
			added++;
			cout << "  Insert(" << id << ") took " << duration << " seconds" << endl;
		}
	}

	cout << endl << "Size at the end of the day: " << rbt.Size() << endl;


	return 0;
}

// Sources:
// ChatGPT