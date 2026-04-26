// queueaquack.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <stdexcept> //lets us throw exepctions

using namespace std;

template <typename T>
class Queue {
    vector<T> data;

public:
    void push(T value) {
        data.push_back(value);
    }

    T pop() {
        if (data.empty()) {

            throw runtime_error("Empty Data");
        }

        T value = data[0];

        data.erase(data.begin());

        return value;
    }

    T front() {
        if (data.empty()) {
            throw runtime_error("Empty Data");

        }

        return data[0];
    }

    bool empty() {

        return data.empty();
    }

    int size() {
        return data.size();
    }
};

template <typename T>
class Quack {
    vector<T> data;


public:
    void push_front(T value) {
        data.insert(data.begin(), value);
    }

    void push_back(T value) {

        data.push_back(value);
    }

    T pop_front() {
        if (data.empty()) {

            throw runtime_error("Empty Data");
        }

        T value = data[0];
        data.erase(data.begin());

        return value;
    }

    T pop_back() {
        if (data.empty()) {

            throw runtime_error("Empty Data");
        }

        T value = data.back();
        data.pop_back();

        return value;
    }

    bool empty() {
        return data.empty();
    }

    int size() {

        return data.size();
    }
};

int main() {
    Queue<int> q;

    q.push(40);
    q.push(80);
    q.push(10);

    cout << "Queue pop: " << q.pop()<<"\n";
    cout << "Queue pop: " << q.pop() << "\n";

    cout << "Queue front: " << q.front() << "\n\n";

    Quack<int> Q;

    Q.push_back(10);
   Q.push_back(20);

    Q.push_front(-30);
    Q.push_front(0);

    cout << "Quack pop front: " << Q.pop_front() << "\n";
    cout << "Quack pop back: " << Q.pop_back() << "\n";

    cout << "Quack pop front: " << Q.pop_front() << "\n";
    cout << "Quack pop back: " << Q.pop_back() << "\n";

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
