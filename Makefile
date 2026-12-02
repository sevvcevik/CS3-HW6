all: rbt-tests-first rbt-tests speed-test

rbt-tests-first: RedBlackTreeTestsFirstStep.cpp RedBlackTree.cpp RedBlackTree.h
	g++ -Wall -g RedBlackTreeTestsFirstStep.cpp RedBlackTree.cpp -o rbt-tests-first

rbt-tests: RedBlackTreeTests.cpp RedBlackTree.cpp RedBlackTree.h
	g++ -Wall -g RedBlackTreeTests.cpp RedBlackTree.cpp -o rbt-tests

speed-test: SpeedTest.cpp RedBlackTree.cpp RedBlackTree.h
	g++ -Wall -g SpeedTest.cpp RedBlackTree.cpp -o speed-test

clean:
	rm -f rbt-tests-first rbt-tests speed-test