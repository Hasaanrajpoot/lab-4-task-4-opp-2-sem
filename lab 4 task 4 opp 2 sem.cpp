#include <iostream>

using namespace std;

class Locker {
public:
    // Constructor
    Locker() {
        cout << "Locker allocated to customer." << endl;
    }

    // Destructor (identified by the tilde ~ symbol)
    ~Locker() {
        cout << "Locker returned by customer." << endl;
    }
};

int main() {
    // 1. Stack Allocation (using a block { })
    cout << "--- Starting Block ---" << endl;
    {
        Locker stackLocker; 
        // stackLocker is created here.
        // It will be destroyed automatically when the block ends.
    } 
    cout << "--- End of Block ---" << endl;

    cout << endl;

    // 2. Heap Allocation (using 'new' and 'delete')
    cout << "--- Starting Heap Allocation ---" << endl;
    Locker* heapLocker = new Locker(); // Object created on heap
    
    // Unlike the block above, this won't be destroyed until we say so.
    cout << "Manually deleting heap locker..." << endl;
    delete heapLocker; // Explicitly calling the destructor
    
    cout << "--- End of Main ---" << endl;

    return 0;
}#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	return 0;
}
