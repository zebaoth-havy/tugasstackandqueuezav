#include <iostream>
using namespace std;

const int MAX = 5;

int queue[MAX];
int front = -1;
int rear = -1;

// enqueue (tambah data)
void enqueue(int data) {
    if (rear == MAX - 1) {
        cout << "Queue penuh!" << endl;
    } else {
        if (front == -1) {
            front = 0;
        }
        rear++;
        queue[rear] = data;
        cout << "Data masuk: " << data << endl;
    }
}

// dequeue (hapus data)
void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue kosong!" << endl;
    } else {
        cout << "Data keluar: " << queue[front] << endl;
        front++;
    }
}

// tampilkan isi queue
void display() {
    if (front == -1 || front > rear) {
        cout << "Queue kosong!" << endl;
    } else {
        cout << "Isi queue: ";
        for (int i = front; i <= rear; i++) {
            cout << queue[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    dequeue();

    display();

    return 0;
}