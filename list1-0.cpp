#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void addElement(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;
    int n, value;

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> value;
        addElement(head, value);
    }

    printList(head);

    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}