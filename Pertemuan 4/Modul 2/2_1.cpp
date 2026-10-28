#include <iostream>
using namespace std;

struct node {
    int value;
    node* next;
};

node* head = NULL;
node* tail = NULL;

// Insert First
void insertFirst(int n) {
    node* newNode = new node();
    newNode->value = n;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        tail = newNode;
    } else {
        newNode->next = head;
        head = newNode;
    }
}

// Insert Last
void insertLast(int n) {
    node* newNode = new node();
    newNode->value = n;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
}

// Insert After
void insertAfter(int n, int check) {
    if (head == NULL) {
        cout << "List kosong!" << endl;
        return;
    }

    node* newNode = new node();
    newNode->value = n;
    newNode->next = NULL;

    node *p = head;
    while (p != NULL && p -> value != check) {
        p = p->next;
    }
    if (p == NULL) {
        cout << "Node dengan nilai " << check << " tidak ditemukan!" << endl;
        delete newNode;
    } else {
        newNode->next = p->next;
        p->next = newNode;
        if (p == tail) {
            tail = newNode;
        }
    }
}

// Delete First
void deleteFirst() {
    if (head == NULL) {
        cout << "List kosong!" << endl;
        return;
    }

    node *temp = head;
    head = head->next;

    if (head == NULL) tail = NULL;
    delete temp;
}

// Delete Last
void deleteLast() {
    if (head == NULL) {
        cout << "List kosong!" << endl;
        return;
    }

    if (head == tail) {
        delete head;
        head = tail = NULL;
        return;
    }

    node *p = head;
    while (p->next != tail) {
        p = p->next;
    }
    delete tail;
    tail = p;
    tail->next = NULL;
}

// Delete Middle
void deleteMiddle(int check) {
    if (head == NULL) {
        cout << "List kosong!" << endl;
        return;
    }

    if (head->value == check) {
        deleteFirst();
        return;
    }

    node *p = head;
    while (p->next != NULL && p->next->value != check) {
        p = p->next;
    }

    if (p->next == NULL) {
        cout << "Node dengan nilai " << check << " tidak ditemukan!" << endl;
    } else {
        node *temp = p->next;
        p->next = temp->next;
        if (temp == tail) tail = p;
        delete temp;
    }
}

void display() {
    node *temp = head;
    cout << "Isi linked list: ";
    while(temp != NULL) {
        cout << temp->value << "->";
        temp = temp->next;
    }
}

int main() {
    system("cls");

    

    insertFirst(10);
    display();
    insertFirst(5);
    display();
    insertLast(20);
    display();
    insertAfter(30, 10);
    display();

    deleteFirst();
    display();
    deleteLast();
    display();
    deleteMiddle(30);
    display();

}