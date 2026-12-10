// Find a loop circle in a linked list
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

bool detectLoop(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {

        slow = slow->next;       // Move 1 step
        fast = fast->next->next; // Move 2 steps

        if (slow == fast) {
            return true; // Loop exists
        }
    }

    return false; // No loop
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    // Creating a loop: 5 -> 3
    head->next->next->next->next->next = head->next->next;

    if (detectLoop(head)) {
        cout << "Loop detected";
    }
    else {
        cout << "No loop";
    }

    return 0;
}
