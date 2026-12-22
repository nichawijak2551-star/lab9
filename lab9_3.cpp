#include<iostream>
#include<string>

using namespace std;

int main(){
    int age, h;
    long bt;
    cout << "Enter your age: ";
    cin >> age;
    if(age <= 25){
        cout << "Enter your height: ";
        cin >> h;
        if(h >= 180){
            cout << "Enter your bounty: ";
            cin >> bt;
            if(bt >1100000000){
                cout << "Your character = " << "Zoro";
            }else cout << "Your character = " << "Sanji";
            
        }else 
            if(h < 100){
                cout << "Your character = " << "Chopper";
            }else cout << "Your character = " << "Usopp";
    }else if(age <= 60){
        cout << "Enter your bounty: ";
        cin >> bt;
        if(bt >500000000){
                cout << "Your character = " << "Jinbe";
            }else cout << "Your character = " << "Franky";
    }else cout << "Your character = " << "Brook";
    
    
}
