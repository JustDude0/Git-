#include <iostream>
#include <cmath> 

using namespace std;

int main() {
    double x = 2.346;
    double y = sqrt(x + sqrt(9 - x * x));

    cout << " x = " << x << ", y = " << y << endl;

    return 0;
}