#include <iostream>
using namespace std;

class Node{
public:

    int val;
    Node *next;

    Node(int data)
    {
        val = data;
        next = NULL;
    }
};

class circularll{
public:

    Node *head;

    circularll(){
        head = NULL;
    }

    void display(){

        Node* temp = head;
        do
        {
           cout<<temp->val<<"->";
           temp=temp->next;
        } while (temp!=head);
        cout<<endl;

    }

    void printcircular(){
        Node* temp=head;
        for(int i=0; i<15;i++){
            cout<<temp->val<<"->";
            temp=temp->next;
        }cout<<endl;
    }

    void insertatStart(int val){

        Node *new_node = new Node(val);
        if (head == NULL){
            head = new_node;
            new_node->next = head; // circular linked list
            return;
        }

        Node* tail = head;
        while(tail->next != head){
            tail=tail->next;
        }
        //now tail is pointing to the last node

        tail->next = new_node;
        new_node->next = head;
        head = new_node;
    }

    void insertatend(int val){

        Node* new_node = new Node(val);

        if(head==NULL){
            head = new_node;
            new_node->next = head; // circular linked list
            return;
        }

        Node* tail = head;
        while(tail->next!=head){
            tail=tail->next;
        }
        //here tail will be pointing to the last node

        tail->next = new_node;
        new_node->next = head;
    }

    void deleteatstart(){

        if(head==NULL){
            return;
        }

        Node* temp = head;
        Node* tail = head;
        while(tail->next!=head){
            tail=tail->next;
        }

        head = head->next;
        tail->next = head;
    }

    void deleteatend(){

        if(head==NULL){
            return;
        }

        Node* tail = head;
        while(tail->next->next!=head){
            tail=tail->next;
        }
        // here tail is pointint in the  second last node

        Node* temp = tail->next;  //to be deleted
        tail->next =head;
        free(temp);
    }
};

int main(){

    circularll cll;
    cll.insertatStart(3);
    cll.insertatStart(2);
    cll.insertatStart(1);
    cll.display();
    //cll.printcircular();
    cll.insertatend(6);
    cll.display();
    cll.deleteatstart();
    cll.display();
    cll.deleteatend();
    cll.display();
    
    return 0;
}