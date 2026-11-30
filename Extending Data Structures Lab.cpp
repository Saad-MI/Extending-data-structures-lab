

#include <iostream>
#include <string>
using namespace std;
int const maxsize = 20;

template <typename T>
class Stack {
private:
	T arr[maxsize];
	int count = 0;
public:
	bool isempty() {
		return count == 0;
	}


	void push(T x) {
		if (count == maxsize) {
			throw "Stackk is full";

		}
		arr[count] = x;
		count++;

	}


	T pop() {
		if (isempty())
			throw "Stack is empty";
		count--;
		return arr[count];
	}
};



template <typename T>
class Queue {
private:
	T arr[maxsize];
	int first = 0;
	int count = 0;

public:
	bool isempty() {
		return count == 0;
	}



	void push(T x) {
		if (count == maxsize) {
			throw "Queue is full!";

		}
		arr[(first + count) % maxsize] = x;
		count++;

	}

	T pop() {
		if (isempty()) {
			throw "Queue is empty";
		}
		T oldest = arr[first];
		first = (first + 1) % maxsize;
		count--;
		return oldest;

	}




};


template <typename T>

class Quack {
private:
	T arr[maxsize];
	int first = 0;
	int count = 0;
	int fix(int i)
	{
		i = i % maxsize;
		if (i < 0)
		{
			i = i + maxsize;
		}
		return i;
	}




public:
	bool isempty() {
		return count == 0;
	}
	void push_front(T x) {
		if (count == maxsize){
			throw "Quack is full";
		}
		first = fix(first - 1);
		arr[first] = x;
		count++;
	}

	void push_back(T x) {
		if (count == maxsize) {
			throw "quack is full";
		}
		arr[fix(first + count)] = x;
		count++;
	}

	T pop_front() {
		if (isempty()) {
			throw "Quack is empty";
		}
		T oldest = arr[first];
		first = fix(first + 1);
		count--;
		return oldest;
	}

	T pop_back() {
		if (isempty()) {
			throw "Quack is empty";

		}
		count--;
		return arr[fix(first + count)];
	}

};



int main()
{

	Stack<int> stack1;
	stack1.push(1);
	stack1.push(2);
	cout << stack1.pop() << endl;

	Queue<int> queue1;
	queue1.push(2);
	queue1.push(3);
	cout << queue1.pop() << endl;

	Quack<int> Quack1;

	Quack1.push_front(1);
	Quack1.push_back(2);
	cout << Quack1.pop_back() << endl;


}

