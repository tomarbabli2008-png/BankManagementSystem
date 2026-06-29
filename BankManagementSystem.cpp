#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class BankAccount{
public:
    int accNo;
    string name;
    float balance;
    void create(){cout<<"Account No: ";cin>>accNo;cin.ignore();cout<<"Name: ";getline(cin,name);cout<<"Initial Balance: ";cin>>balance;}
    void display(){cout<<"\nAccount: "<<accNo<<"\nName: "<<name<<"\nBalance: "<<balance<<endl;}
};
int main(){
    BankAccount a;
    int ch;
    do{
        cout<<"\n1.Create\n2.Display\n3.Exit\nChoice: ";
        cin>>ch;
        if(ch==1){
            a.create();
            ofstream f("bank.txt");
            f<<a.accNo<<"\n"<<a.name<<"\n"<<a.balance;
            f.close();
        }else if(ch==2){
            ifstream f("bank.txt");
            if(f){
                f>>a.accNo; f.ignore(); getline(f,a.name); f>>a.balance;
                a.display();
            } else cout<<"No record\n";
        }
    }while(ch!=3);
    return 0;
}
