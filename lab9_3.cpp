#include<iostream>
#include<string>
using namespace std;
int main(){
    string g1 = "Your character = ";int b,h;cout << "Enter your age: ";int a; cin >> a; cout << (a <= 25 ? (cout << "Enter your height: ",cin >> h,h < 100 ? g1 + "Chopper" : (h < 180 ? g1 + "Usopp" : (cout << "Enter your bounty: ",cin >> b,b > 1100000000 ? g1 + "Zoro" : g1 + "Sanji" ))) : (a <= 60 ? (cout << "Enter your bounty: ",cin >> b,b > 500000000 ? g1 + "Jinbe" : g1 + "Franky") : g1 + "Brook"));
    
}
