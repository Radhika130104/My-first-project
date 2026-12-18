#include<iostream>
using namespace std;
int main() {
    int a='a';
    cout << a << endl;  /*type casting o/p is 97 and the values are given acc to ASCII table*/

    char b = 97;
    cout << b << endl;  /*type casting o/p is a and the values are given acc to ASCII table*/

    int c =-5;
    cout << c << endl;  /*o/p is -5*/

    /* -ve no. are stored as ignoring the symbol and then writeen in binary and printed by taking 2's compliments*/

    unsigned int d =-1;
    cout << d << endl;  /*o/p is 4294967295*/
}
     