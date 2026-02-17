#include <stdio.h>
using namespace std;

int add(int a, int b){
    return a + b;
}

int multiplication(int a, int b){
    return a * b;
}

int main(){
    int a, b;
    cout << "Give input a: ";
    cin >> a;
    cout << "\n Give input b :";
    cin >> b;

    int c = add(a, b);
    cout << "a + b = " << c << endl;

    return 0;
}