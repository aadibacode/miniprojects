#include <iostream.h>
#include <string>
#include <algorithm>
using namespace std;

bool isPalindrome(string str){
    bool pal=false;

    string revst;
    revst=reverse(str.begin(),str.end());

    while(true){
        if(revst==str){
            cout<<"Palindrome"<<endl;
            pal=true;
        }else{
            cout<<"Not Palindrome"<<endl;
        }
    }

    return pal
}

int main(){
    string s;
    cout<<"Enter a string to check palindrome";
    getline(cin,s);
    isPalindrome(s);

    return 0;
}
