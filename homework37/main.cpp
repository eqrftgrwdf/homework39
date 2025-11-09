#include <iostream>
#include "mySharedPtr.h"
using namespace std;

int main() {
    sharedPtr<int> ptr1(new int(42));
    cout << "use count ptr1: " << ptr1.use_count() << endl << endl;

    sharedPtr<int> ptr2 = ptr1;
    cout << "use count ptr1: " << ptr1.use_count() << endl;
    cout << "use count ptr2: " << ptr2.use_count() << endl << endl;

    sharedPtr<int> ptr3;
    ptr3 = ptr1;
    cout << "use count ptr1: " << ptr1.use_count() << endl;
    cout << "use count ptr3: " << ptr3.use_count() << endl << endl;

    ptr2 = nullptr;
    cout << "use count ptr1 after selecting ptr2: " << ptr1.use_count() << endl;
    cout << "use count ptr3 after selecting ptr2: " << ptr3.use_count() << endl << endl;

    ptr1 = nullptr;
    cout << "use count ptr3 after selecting ptr1: " << ptr3.use_count() << endl;
}