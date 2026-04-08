#include <iostream>
using namespace std;

struct Node {
    int data; 
    Node *prev, *next;
};

Node *head = NULL, *tail = NULL, *input, *konversi, *temp, *bantu;

void inputBiner(int nilai) {
    input = new Node();
    input->data = nilai;
    input->next = NULL;
    input->prev = NULL;

    if(head == NULL){
        head = tail = input;
    }else{
        tail->next = input;
        input->prev = tail;
        tail = input;
    }
}

int binerKeDesimal() {
    konversi = head;

    int desimal = 0;
    int pow2 = 1; 

    while (konversi != NULL) {
        desimal += (konversi->data * pow2);
        pow2 *= 2; 
        konversi = konversi->next;
    }
    
    return desimal;
}

void reverse(){
    Node *prev = NULL;
    Node *current = head;
    Node *next = NULL;

    while (current != NULL) {
        next = current->next;      
        current->next = prev;       
        current->prev = next;       
        
        prev = current;
        current = next;
    }
    
    temp = head;
    head = tail;
    tail = temp;
}

void tampilkanBiner(Node* head) {
    bantu = head;
    
    while(bantu != NULL){
        cout << '[' << bantu->data << "] ";
        bantu = bantu->next;
    }
    cout << endl;
}

int main() {

    inputBiner(1); 
    inputBiner(0);
    inputBiner(1);
    inputBiner(1);
    inputBiner(1); 
    int hasilDesimal = binerKeDesimal();
    
    cout << "\n=========== Bit Biner (Input) ===========\n";
    cout << "Linked List Biner  : ";
    tampilkanBiner(head);
    cout << "Bit Biner (umum)   : ";
    reverse();
    tampilkanBiner(head);

    cout << "------- Konversi Biner to Desimal -------\n";
    cout << "Hasil Konversi     : " << hasilDesimal << endl;
    cout << endl;

    return 0;
}