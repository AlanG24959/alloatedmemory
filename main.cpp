#include <array>
#include <iostream>
using namespace std;

void function1() {
    int *heapint = new int;
    char *heapchar = new char;
    string *heapstring = new string;

    *heapint = 10;
    *heapchar = 'a';
    *heapstring = "string";
    cout << *heapint << " " << *heapchar << " " << *heapstring << endl;
    delete heapint;
    delete heapchar;
    delete heapstring;


}


void function2() {

    int size = 10;
    int *int_array = new int[size];
    for (int j = 0; j < size; j++) {
        int_array[j] = j + 1;
    }
    for (int i = 0; i < size; i++) {
        cout << int_array[i] << " ";
    }
    cout << endl;
    delete[] int_array;
}

class Star {
public:
    int s;
    public:
    Star(int i) {
        s = i;
    }

    Star();;
    void destroyStar() {
        ~Star();
    }


};

void function3() {
    Star *myStar = new Star(6);
    ~*myStar();


}

int main () {
    function1();
    function2();



};