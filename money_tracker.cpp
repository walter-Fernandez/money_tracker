/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
using namespace std;
#include <iostream>

int main(){
    string balance;
    string answer;
    getline(cin,balance);
    
    cout<< "select one of these options?"<<endl;
    cin>>answer;
    int new_balance = stoi(balance);
    string withdraw;
    
    if (answer=="deposit"){
       cout<<"how much do you want to deposit"<<endl;
       string deposit;
       cin>>deposit;
       int new_deposit = stoi(deposit);
       new_balance+= new_deposit;
       cout<<"my balance is:" <<new_balance;
    }else if (answer == "withdraw"){
        cout << "how much you want to withdraw: "<<endl;
        cin>> withdraw;
        int new_withdraw = stoi(withdraw);
        new_balance -= new_withdraw;
        cout<<"thi is your new blance:"<<new_balance<<endl;
        

    }
    
    return 0;
}