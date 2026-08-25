#include <iostream>
#include "starter.h"

using namespace std;

int main()
{
	Starter_Object object1;
    Starter_Object object2;
    Starter_Object object3;

	object1.val1(10);
    object1.val2(20);

    object2.val1(30);
    object2.val2(40);

    object3.val1(50);
    object3.val2(60);

	cout << "Object 1:" << endl;
    cout << "val1: " << object1.val1() << endl;
    cout << "val2: " << object1.val2() << endl;
    cout << endl;

    cout << "Object 2:" << endl;
    cout << "val1: " << object2.val1() << endl;
    cout << "val2: " << object2.val2() << endl;
    cout << endl;

    cout << "Object 3:" << endl;
    cout << "val1: " << object3.val1() << endl;
    cout << "val2: " << object3.val2() << endl;

    return 0;
}
