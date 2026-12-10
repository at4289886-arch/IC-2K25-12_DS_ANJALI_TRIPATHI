
#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

// Function to create a new node
Node* createNode(int value) {
    Node* newNode = new Node();

    newNode->data = value;
    newNode->next = nullptr;

    return newNode;
}

// Function to find the starting node
Node* findStartingNode(Node* head) {
    return head;
}

// Function to display linked list
void display(Node* head) {
    Node* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

int main() {

    // Creating linked list
    Node* head = createNode(10);

    head->next = createNode(20);
    head->next->next = createNode(30);
    head->next->next->next = createNode(40);

    // Finding starting node
    Node* start = findStartingNode(head);

    if (start != nullptr) {
        cout << "Starting node: " << start->data << endl;
    }
    else {
        cout << "Linked list is empty" << endl;
    }

    // Display linked list
    cout << "Linked List: ";
    display(head);

    return 0;
}
