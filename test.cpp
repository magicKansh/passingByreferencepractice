#include <iostream>
#include <stdlib.h>
using namespace std;

// Problem #1:
void lower(string& x) {
    for (char& c : x) c = tolower(c);

}

// Problem #2:
void multiply(int& x) {
    x*=2;
}

// Problem #3:
int randomplus(int x) {
    int randomNum = rand() % 10000;
    x += randomNum;
    return x;
}

int main() {
    string x;
    cout << "Enter a string: " << endl;
    cin >> x;
    lower(x);
    cout << x << endl;

    int y;
    cout << "Enter a int: " << endl;
    cin >> y;
    multiply(y);
    cout << y << endl;

    int z;
    cout << "Enter another int: " << endl;
    cin >> z;
    cout << z << endl;
    cout << randomplus(z) << endl;
}
