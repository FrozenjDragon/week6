// #include <iostream>
// using namespace std;
//
// int prod(int x, int y) {
//     return x * y;
// }
//
// int main() {
//     int a, b;
//     cout << "Enter two nums: ";
//     cin >> a >> b;
//     cout << "Product = " << prod(a, b) << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// double acc(double v1, double v2, double t) {
//     return (v2 - v1) / t;
// }
//
// int main() {
//     double v1, v2, t;
//     cout << "Enter v1 v2 t: ";
//     cin >> v1 >> v2 >> t;
//     cout << "Acceleration = " << acc(v1, v2, t) << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// void fun(double r) {
//     double pi = 3.14159;
//     double area = pi * r * r;
//     double circ = 2 * pi * r;
//     cout << "Area = " << area << ", Circ = " << circ << endl;
// }
//
// int main() {
//     double r;
//     cout << "Enter radius: ";
//     cin >> r;
//     fun(r);
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// void fun(double r) {
//     double pi = 3.14159;
//     double area = pi * r * r;
//     double circ = 2 * pi * r;
//     cout << "Area = " << area << ", Circ = " << circ << endl;
// }
//
// int main() {
//     double r;
//     cout << "Enter radius: ";
//     cin >> r;
//     fun(r);
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// void fun(double r) {
//     double pi = 3.14159;
//     cout << "Circle Area=" << pi * r * r
//          << " Circ=" << 2 * pi * r << endl;
// }
//
// void fun(double a, double b) {
//     cout << "Rect Area=" << a * b
//          << " Perim=" << 2 * (a + b) << endl;
// }
//
// int main() {
//     fun(5);       // circle
//     fun(3, 4);    // rectangle
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// void swp(int &x, int &y) {
//     x = x + y;
//     y = x - y;
//     x = x - y;
// }
//
// int main() {
//     int a, b;
//     cout << "Enter a b: ";
//     cin >> a >> b;
//     swp(a, b);
//     cout << "After swap: " << a << " " << b << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// void swp(int &x, int &y) {
//     x = x + y;
//     y = x - y;
//     x = x - y;
// }
//
// int main() {
//     int a, b;
//     cout << "Enter a b: ";
//     cin >> a >> b;
//     swp(a, b);
//     cout << "After swap: " << a << " " << b << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// int fac(int n = 1) {
//     int f = 1;
//     for (int i = 1; i <= n; i++) f *= i;
//     return f;
// }
//
// int main() {
//     int n;
//     cout << "Enter n: ";
//     cin >> n;
//     cout << "Factorial = " << fac(n) << endl;
//     cout << "Default call = " << fac() << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// int gcd(int x, int y) {
//     while (y != 0) {
//         int t = y;
//         y = x % y;
//         x = t;
//     }
//     return x;
// }
//
// int main() {
//     int a, b;
//     cout << "Enter a b: ";
//     cin >> a >> b;
//     cout << "GCD = " << gcd(a, b) << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// int mx(int a, int b, int c) {
//     return (a > b ? (a > c ? a : c) : (b > c ? b : c));
// }
// int mn(int a, int b, int c) {
//     return (a < b ? (a < c ? a : c) : (b < c ? b : c));
// }
//
// int main() {
//     int a, b, c;
//     cout << "Enter 3 nums: ";
//     cin >> a >> b >> c;
//     cout << "Max = " << mx(a, b, c) << endl;
//     cout << "Min = " << mn(a, b, c) << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// int sum(int a, int b) { return a + b; }
// int sub(int a, int b) { return a - b; }
// int mul(int a, int b) { return a * b; }
// double divv(int a, int b) { return (double)a / b; }
//
// int main() {
//     int x, y;
//     cout << "Enter two nums: ";
//     cin >> x >> y;
//     cout << "Sum = " << sum(x, y) << endl;
//     cout << "Sub = " << sub(x, y) << endl;
//     cout << "Mul = " << mul(x, y) << endl;
//     cout << "Div = " << divv(x, y) << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// int tri(int n) {
//     return n * (n + 1) / 2;
// }
//
// int main() {
//     for (int i = 1; i <= 75; i++) {
//         cout << tri(i) << "\t";
//         if (i % 5 == 0) cout << endl;
//     }
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// void even(int n) {
//     string s = to_string(n);
//     for (char c : s) {
//         if ((c - '0') % 2 == 0) cout << c << " ";
//     }
//     cout << endl;
// }
//
// int main() {
//     int n;
//     cout << "Enter num: ";
//     cin >> n;
//     even(n);
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// int cubeSum(int n) {
//     int s = 0;
//     while (n) {
//         int d = n % 10;
//         s += d * d * d;
//         n /= 10;
//     }
//     return s;
// }
//
// void arm(int sum, int num) {
//     if (sum == num) cout << num << " is Armstrong" << endl;
//     else cout << num << " is not Armstrong" << endl;
// }
//
// int main() {
//     int n;
//     cout << "Enter num: ";
//     cin >> n;
//     arm(cubeSum(n), n);
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// int feb(int y) {
//     if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) return 29;
//     return 28;
// }
//
// int main() {
//     int y;
//     cout << "Enter year: ";
//     cin >> y;
//     cout << "Days in Feb = " << feb(y) << endl;
//     return 0;
// }
// #include <iostream>
// #include <cmath>
// using namespace std;
//
// double fut(double amt, double monRate, int yrs) {
//     return amt * pow(1 + monRate, yrs * 12);
// }
//
// int main() {
//     double amt, rate;
//     cout << "Enter amount and annualRate(%): ";
//     cin >> amt >> rate;
//     rate /= 100.0;
//     double mon = rate / 12.0;
//     for (int y = 1; y <= 30; y++) {
//         cout << y << " yrs: " << fut(amt, mon, y) << endl;
//     }
//     return 0;
// }
// #include <iostream>
// using namespace std;
//
// void prASCII(char a, char b, int per) {
//     int cnt = 0;
//     for (char c = a; c <= b; c++) {
//         cout << c << "=" << (int)c << "\t";
//         cnt++;
//         if (cnt % per == 0) cout << endl;
//     }
//     cout << endl;
// }
//
// int main() {
//     prASCII('a', 'm', 6);
//     return 0;
// }
// #include <iostream>
// #include <ctime>
// using namespace std;
//
// void mat(int n) {
//     srand(time(0));
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cout << rand() % 1001 << "\t";
//         }
//         cout << endl;
//     }
// }
//
// int main() {
//     int n;
//     cout << "Enter n: ";
//     cin >> n;
//     mat(n);
//     return 0;
// }
