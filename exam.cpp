#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    Node* next;
    int data;

    Node(int val) {
        this->data = val;
        this->next = NULL;
    }
};

class List {
public:
    Node* head;
    int count;

    List() {
        this->head = NULL;
        this->count = 0;
    }

    void push_front(int);
    void push_back(int);
    void pop_front();
    void updateAtAny(int, int);
    void deleteAtAny(int);
    void display();
};

void List::push_front(int val) {
    Node* newNode = new Node(val);

    if(head == NULL) {
        head = newNode;
    } else {
        newNode->next = head;
        head = newNode;
    }

    this->count++;
}

void List::push_back(int val) {
    Node* newNode = new Node(val);

    if(head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;

        while(temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }
    this->count++;
}

void List::pop_front() {
    Node* temp = head;
    head = head->next;
    delete temp;
    temp = NULL;
    this->count--;
}

void List::updateAtAny(int pos, int data) {
    if(this->count == 0) {
        cout << "list is empty" << endl;
        return;
    }

    if(pos >= this->count || pos < 0) {
        cout << "enter valid position" << endl;
        return;
    }

    Node* temp = head;

    for(int i=0; i<pos; i++) {
        temp = temp->next;
    }

    temp->data = data;
}

void List::deleteAtAny(int pos) {
    if(this->count == 0) {
        cout << "list is empty" << endl;
        return;
    }

    if(pos >= this->count || pos < 0) {
        cout << "enter valid position" << endl;
        return;
    }

    if(pos == 0) {
        this->pop_front();
        return;
    }

    Node* curr = head;
    Node* prev = head;

    for(int i=0; i<pos; i++) {
        curr = curr->next;
    }

    for(int i=1; i<pos; i++) {
        prev = prev->next;
    }

    prev->next = curr->next;
    delete curr;
    curr = NULL;

    this->count--;
}

void List::display() {
    Node* temp = head;

    while(temp != NULL) {
        cout << temp->data << "->";
        temp = temp->next;
    }

    cout << "NULL";

    cout << endl;
}

class Queue {
public:
    int *arr;
    int size;
    int rear;
    int front;
    int count;

    Queue(int size) {
        this->size = size;
        this->arr = new int[size];
        this->rear = -1;
        this->front = -1;
        this->count = 0;
    }

    ~Queue() {
        delete [] arr;
    }

    void enqueue(int);
    void dequeue();
    void first();
    void last();
    bool isFull();
    bool isEmpty();
    void display();
};

void Queue::enqueue(int val) {
    if(this->count == this->size) {
        cout << "queue is full" << endl;
        return;
    }

    if(this->rear == -1 && this->front == -1) {
        this->front++;
        this->rear++;
        this->arr[this->rear] = val;
    } else {
        this->rear++;
        this->arr[this->rear] = val;
    }

    this->count++;
}

void Queue::dequeue() {
    if(this->count == 0) {
        cout << "queue is empty" << endl;
        return;
    }

    if(this->front == this->rear) {
        this->arr[this->front] = 0;
        this->front = -1;
        this->rear = -1;
    } else {
        this->arr[this->front] = 0;
        this->front++;
    }

    this->count--;
}
 
void Queue::first() {
    if(this->count == 0) {
        cout << "queue is empty" << endl;
        return;
    }

    cout << "your front is : " << this->arr[this->front] << endl;
}

void Queue::last() {
    if(this->count == 0) {
        cout << "queue is empty" << endl;
        return;
    }

    cout << "your rear is : " << this->arr[this->rear] << endl;
}

bool Queue::isFull() {
    return this->count == this->size;
}

bool Queue::isEmpty() {
    return this->front == -1 && this->rear == -1;
}

void Queue::display() {
    if(this->count == 0) {
        cout << "queue is empty" << endl;
        return;
    }

    for(int i=this->front; i<=this->rear; i++) {
        cout << this->arr[i] << " ";
    }

    cout << endl;
}

void merge(vector<int>&, int, int, int);

void mergeSort(vector<int>&, int, int);

int main() {
    int choice;

    do {
        cout << "enter 1 for LinkedList : " << endl;
        cout << "enter 2 for Queue : " << endl;
        cout << "enter 3 for MergeSort : " << endl;

        cout << "enter your choice : ";
        cin >> choice;

        switch(choice) {
            case 1: {
                int list;
                List l1;

                do {
                    cout << "enter 1 to add at start : " << endl;
                    cout << "enter 2 to add at end : " << endl;
                    cout << "enter 3 to update at any position : " << endl;
                    cout << "enter 4 to delete at any position : " << endl;
                    cout << "enter 5 to display elements : " << endl;
    
                    cout << "enter your choice : ";
                    cin >> list;
    
                    switch(list) {
                        case 1: {
                            int val;
    
                            cout << "enter the value you want to add at start : ";
                            cin >> val;
    
                            l1.push_front(val);
    
                            break;
                        }
                        case 2: {
                            int val;
    
                            cout << "enter the value you want to add at start : ";
                            cin >> val;
    
                            l1.push_back(val);
    
                            break;
                        }
                        case 3: {
                            int pos, val;
    
                            cout << "enter the position you want to update : ";
                            cin >> pos;
    
                            cout << "enter the new value you want to update : ";
                            cin >> val;
    
                            l1.updateAtAny(pos, val);
    
                            break;
                        }
                        case 4: {
                            int pos;
    
                            cout << "enter the position you want to delete : ";
                            cin >> pos;
    
                            l1.deleteAtAny(pos);
    
                            break;
                        }
                        case 5: {
                            l1.display();
    
                            break;
                        }
                        default: {
    
                        }
                    }

                } while(list != 0);
                break;
            }
            case 2: {
                int queue, size;

                cout << "enter the size of the queue : ";
                cin >> size;

                Queue q1(size);

                do {
                    cout << "enter 1 to enqueue : " << endl;
                    cout << "enter 2 to dequeue : " << endl;
                    cout << "enter 3 to check front : " << endl;
                    cout << "enter 4 to check rear : " << endl;
                    cout << "enter 5 to check if queue is full : " << endl;
                    cout << "enter 6 to check if queue is empty : " << endl;
                    cout << "enter 7 to display elements : " << endl;
    
                    cout << "enter your choice : ";
                    cin >> queue;

                    switch(queue) {
                        case 1: {
                            int val;

                            cout << "enter the value you want to enqueue : ";
                            cin >> val;

                            q1.enqueue(val);

                            break;
                        }
                        case 2: {
                            q1.dequeue();

                            break;
                        }
                        case 3: {
                            q1.first();

                            break;
                        }
                        case 4: {
                            q1.last();

                            break;
                        }
                        case 5: {
                            if(q1.isFull()) {
                                cout << "queue is full" << endl;
                            } else {
                                cout << "queue is not full" << endl;
                            }

                            break;
                        }
                        case 6: {
                            if(q1.isEmpty()) {
                                cout << "queue is empty" << endl;
                            } else {
                                cout << "queue is not empty" << endl;
                            }

                            break;
                        }
                        case 7: {
                            q1.display();

                            break;
                        }
                    }
                } while(queue != 0);

                break;
            }
            case 3: {
                int size;

                cout << "enter the size of an array : ";
                cin >> size;

                vector<int> arr(size);

                for(int i=0; i<size; i++) {
                    cout << "enter the value : ";
                    cin >> arr[i];
                }

                cout << "before sorting" << endl;

                for(int val : arr) {
                    cout << val << " ";
                }

                cout << endl;

                mergeSort(arr, 0, size-1);

                cout << "after sorting" << endl;

                for(int val : arr) {
                    cout << val << " ";
                }

                cout << endl;

                break;
            }
            default: {

            }
        }
    } while(choice != 0);

    return 0;
}

void merge(vector<int>& arr, int start, int end, int mid) {
    vector<int> temp;
    int i=start, j=mid+1;

    while(i <= mid && j <= end) {
        if(arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        } else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    while(i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    while(j <= end) {
        temp.push_back(arr[j]);
        j++;
    }

    for(int i=start; i<=end; i++) {
        arr[i] = temp[i-start];
    }
}

void mergeSort(vector<int>& arr, int start, int end) {
    if(start < end) {
        int mid = start + (end-start)/2;

        mergeSort(arr, start, mid);

        mergeSort(arr, mid+1, end);

        merge(arr, start, end, mid);
    }
}