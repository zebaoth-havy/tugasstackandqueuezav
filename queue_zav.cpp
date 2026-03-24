#include <iostream>
using namespace std;

const int MAX = 5;

int stack[MAX];
int top = -1;

void push(int data) {
    if (top == MAX - 1) {
        cout << "Stack penuh!" << endl;
    } else {
        top++;
        stack[top] = data;
        cout << "Data masuk: " << data << endl;
    }
}

void pop() {
    if (top == -1) {
        cout << "Stack kosong!" << endl;
    } else {
        cout << "Data yang dihapus: " << stack[top] << endl;
        top--;
    }
}

void display() {
    if (top == -1) {
        cout << "Stack kosong!" << endl;
    } else {
        cout << "Isi stack: ";
        for (int i = top; i >= 0; i--) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    push(10);
    push(20);
    push(30);

    display();

    pop();

    display();

    return 0;
}