all: main.o LinkedList.o ../ChainNode/ChainNode.o
	g++ main.o LinkedList.o ../ChainNode/ChainNode.o  -o LinkedList -g

main.o: main.cpp
	g++ -c main.cpp -o main.o -g

LinkedList.o: LinkedList.cpp
	g++ -c LinkedList.cpp -o LinkedList.o -g

../ChainNode/ChainNode.o: ../ChainNode/ChainNode.cpp
	g++ -c ../ChainNode/ChainNode.cpp -o ../ChainNode/ChainNode.o -g

clean: 
	rm -f *.o ../ChainNode/ChainNode.o LinkedList