#include <iostream>
#include <list>
using namespace std;

const int SIZE = 10;
list<string> table[SIZE];

int hashFunction(string name) {
    int sum = 0;
    for (char c : name)
        sum += int(c);
    return sum % SIZE;
}

void insert(string name) {
    int index = hashFunction(name);
    table[index].push_back(name);
}

void display() {
    for (int i = 0; i < SIZE; i++) {
        cout << i << ": ";
        for (string x : table[i]) {
            cout << x << " -> ";
        }
        cout << endl;
    }
}

int main() {
    string data[] = {"Ando","Beni","Citra","Doni","Eka","Eko","Gina","Intan","Joko","Kevin"};

    for (string name : data)
        insert(name);

    display();
}