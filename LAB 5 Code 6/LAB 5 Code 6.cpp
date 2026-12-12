#include <iostream>
using namespace std;

int x = 10;

void show() {
    int x = 3;
    cout << "Local x: " << x << endl;
    cout << "Global x: " << ::x << endl;
}

int main() {
    show();
    cout << "Main x: " << x << endl;
    return 0;
}
