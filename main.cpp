#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};


class Queue {
    private:
        Node* front;
        Node* rear;
        int size;

    public:
        Queue() {
            front = nullptr;
            rear = nullptr;
            size = 0;
        }

        bool isEmpty() {
            return front == nullptr;
        }

        void enqueue(int value) {
            Node* newNode = new Node(value);

            if (isEmpty()) {
                front = rear = newNode;
            } else {
                rear->next = newNode;
                rear = newNode;
            }
            size++;
            cout << value << "Added to list.\n";
        }

        void dequeue() {
            if (isEmpty()) {
                cout << "Its empty!We cant delete!\n";
                return;
            }

            Node* temp = front;
            int deletedValue = front->data;

            front = front->next;

            if (front == nullptr) {
                rear = nullptr;
            }

            delete temp;
            size--;
            cout << deletedValue << " delete from queue\n";
        }

        int peek() {
            if (isEmpty()) {
                cout << "Queue is empty\n";
                return -1;
            }


            return front->data;
        }

        void display() {
            if (isEmpty()) {
                cout << "Queue is empty\n";
                return;
            }

            cout << "Queue elements: ";
            Node* current = front;
            while (current != nullptr) {
                cout << current->data << " ";
                current = current->next;
            }
            cout << endl;
        }

        int getSize() {
            return size;
        }

        ~Queue() {
            while (!isEmpty()) {
                dequeue();
            }
        }
    };

int main() {
    Queue myQueue;

    while (true) {
        int choice;
        cout << "Chose your operation:" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Size" << endl;
        cout << "6. Exit" << endl;

        cin >> choice;

        switch (choice) {
            case 1: {
                cout << "Enter the value to be enqueued: ";
                int value;
                cin >> value;
                myQueue.enqueue(value);
                break;
            }
            case 2:
                myQueue.dequeue();
                break;
            case 3: {
                int frontValue = myQueue.peek();
                if (frontValue != -1) {
                    cout << "Front element: " << frontValue << endl;
                }
                break;
            }
            case 4:
                myQueue.display();
                break;
            case 5:
                cout << "Current queue size: " << myQueue.getSize() << endl;
                break;
            case 6:
                cout << "Exiting..." << endl;
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}