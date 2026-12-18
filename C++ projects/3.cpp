#include<iostream>
using namespace std;
int main() {
  /* int by int or float by int or double by int all gave ans in their respective numerator data type*/  
  int a = 2.0/5;
    cout << a << endl;  /*o/p is 0 beacuse 0.4 is saved as int so 0 is represend in output/*

    cout << 2.0/5 << endl;  /*o/p is 0.4*/

    int c = 3;
    int d = 2;
    bool compare =(c==d);
    cout << compare << endl;  /*o/p is 0 because c is not equal to d and 0 means false
    and inside bracket more conditions can be taken for comparison*/

    int e=0;
    cout<< !a << endl;  /*o/p is 1 because a is 0 and !0 is 1 */
}