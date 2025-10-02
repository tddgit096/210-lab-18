//COMSC 210 | Lab 18| Toma Dimov

#include <iostream>
using namespace std;

//global variable
bool addToHeadMode = true;

struct Node{
    float rating;
    string comment;
    Node* next;
};

void promptMode();
void promptData();
void output();

void promptData(){
    float rating;
    string comment;
    char yesno;
    while(true){
        cout<<"Enter review rating 0-5: ";
        cin>> rating;
        if(rating<0)
            rating=0;
        if(rating>5)
            rating=5;
        cout<<"Enter review comments: ";
        cin>>comment;
        cout<<"Enter another review? Y/N: ";
        cin>>yesno;
        if(tolower(yesno) == 'y')
            continue;
        break;
    }
}

int main(){
    promptMode();

    return 0;
}

void promptMode(){
    int entry;
    cout<<"Which linked list method should we use?"<<endl;
    cout<<"\t[1] New nodes are added at the head of the linked list.";
    cout<<"\t[12] New nodes are added at the tail of the linked list.";
    cout<<"Choice:\t";
    while(!entry){
        cin>>entry;
        if(entry!=1 || entry!=2){
            cout<<"Invalid choice. Enter 1 or 2.";
            entry=NULL;
        }
        break;
    }
    if(entry==1)
        addToHeadMode=true;
    else
        addToHeadMode=false;
}