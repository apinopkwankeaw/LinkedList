#if !defined(_LINKEDLIST_H_)
#define _LINKEDLIST_H_
#include"../ChainNode/ChainNode.h"

class LinkedList{
  public:
    ChainNode *firstNode;

  public:
    bool isFull();
    bool isEmpty();
  public:
    LinkedList();
    ~ LinkedList();
    int size();
    int indexOf(int e);
    int get(int i);
    void set(int i, int e);
    int remove(int i);
    void add(int i, int e);
    void display();
    int min();
    int max();
    void clear();
    int oddCount();
    int evenCount();
    float sum();
    float mean();
    void sort();
    void randomElement(int n);
};

#endif