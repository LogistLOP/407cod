#include <iostream>
using namespace std;

int main() {
	setlocale(0, "");

    // int
    int i_1 = 10, i_2 = -5, i_3 = 0, i_4 = 123, i_5 = 999;
    cout << "i_1 = " << i_1 << " | тип: int, размер: " << sizeof(i_1) << " б." << endl;
    cout << "i_2 = " << i_2 << " | тип: int, размер: " << sizeof(i_2) << " б." << endl;
    cout << "i_3 = " << i_3 << " | тип: int, размер: " << sizeof(i_3) << " б." << endl;
    cout << "i_4 = " << i_4 << " | тип: int, размер: " << sizeof(i_4) << " б." << endl;
    cout << "i_5 = " << i_5 << " | тип: int, размер: " << sizeof(i_5) << " б." << endl;

    // short
    short s_1 = 1, s_2 = -1, s_3 = 100, s_4 = 200, s_5 = 300;
    cout << "s_1 = " << s_1 << " | тип: short, размер: " << sizeof(s_1) << " б." << endl;
    cout << "s_2 = " << s_2 << " | тип: short, размер: " << sizeof(s_2) << " б." << endl;
    cout << "s_3 = " << s_3 << " | тип: short, размер: " << sizeof(s_3) << " б." << endl;
    cout << "s_4 = " << s_4 << " | тип: short, размер: " << sizeof(s_4) << " б." << endl;
    cout << "s_5 = " << s_5 << " | тип: short, размер: " << sizeof(s_5) << " б." << endl;

    // float
    float f_1 = 1.1f, f_2 = -2.5f, f_3 = 0.0f, f_4 = 3.14f, f_5 = 10.5f;
    cout << "f_1 = " << f_1 << " | тип: float, размер: " << sizeof(f_1) << " б." << endl;
    cout << "f_2 = " << f_2 << " | тип: float, размер: " << sizeof(f_2) << " б." << endl;
    cout << "f_3 = " << f_3 << " | тип: float, размер: " << sizeof(f_3) << " б." << endl;
    cout << "f_4 = " << f_4 << " | тип: float, размер: " << sizeof(f_4) << " б." << endl;
    cout << "f_5 = " << f_5 << " | тип: float, размер: " << sizeof(f_5) << " б." << endl;

    // double
    double d_1 = 1.123, d_2 = -0.5, d_3 = 100.001, d_4 = 3.141592, d_5 = 2.71828;
    cout << "d_1 = " << d_1 << " | тип: double, размер: " << sizeof(d_1) << " б." << endl;
    cout << "d_2 = " << d_2 << " | тип: double, размер: " << sizeof(d_2) << " б." << endl;
    cout << "d_3 = " << d_3 << " | тип: double, размер: " << sizeof(d_3) << " б." << endl;
    cout << "d_4 = " << d_4 << " | тип: double, размер: " << sizeof(d_4) << " б." << endl;
    cout << "d_5 = " << d_5 << " | тип: double, размер: " << sizeof(d_5) << " б." << endl;

    // char
    char c_1 = 'A', c_2 = 'b', c_3 = '3', c_4 = '#', c_5 = 'Z';
    cout << "c_1 = " << c_1 << " | тип: char, размер: " << sizeof(c_1) << " б." << endl;
    cout << "c_2 = " << c_2 << " | тип: char, размер: " << sizeof(c_2) << " б." << endl;
    cout << "c_3 = " << c_3 << " | тип: char, размер: " << sizeof(c_3) << " б." << endl;
    cout << "c_4 = " << c_4 << " | тип: char, размер: " << sizeof(c_4) << " б." << endl;
    cout << "c_5 = " << c_5 << " | тип: char, размер: " << sizeof(c_5) << " б." << endl;

    // bool
    bool b_1 = true, b_2 = false, b_3 = 1, b_4 = 0, b_5 = (5 > 3);
    cout << boolalpha; // выводить true/false словами
    cout << "b_1 = " << b_1 << " | тип: bool, размер: " << sizeof(b_1) << " б." << endl;
    cout << "b_2 = " << b_2 << " | тип: bool, размер: " << sizeof(b_2) << " б." << endl;
    cout << "b_3 = " << b_3 << " | тип: bool, размер: " << sizeof(b_3) << " б." << endl;
    cout << "b_4 = " << b_4 << " | тип: bool, размер: " << sizeof(b_4) << " б." << endl;
    cout << "b_5 = " << b_5 << " | тип: bool, размер: " << sizeof(b_5) << " б." << endl;

    // string
    string str_1 = "Hello";
    string str_2 = "World";
    string str_3 = "C++";
    string str_4 = "Vlad";
    string str_5 = "Pirkov";
    cout << "str_1 = " << str_1 << " | тип: string, размер: " << sizeof(str_1) << " б. (объект)" << endl;
    cout << "str_2 = " << str_2 << " | тип: string, размер: " << sizeof(str_2) << " б. (объект)" << endl;
    cout << "str_3 = " << str_3 << " | тип: string, размер: " << sizeof(str_3) << " б. (объект)" << endl;
    cout << "str_4 = " << str_4 << " | тип: string, размер: " << sizeof(str_4) << " б. (объект)" << endl;
    cout << "str_5 = " << str_5 << " | тип: string, размер: " << sizeof(str_5) << " б. (объект)" << endl;

    return 0;
}
