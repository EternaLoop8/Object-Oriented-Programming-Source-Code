// When we use static keyword before function
// we don't need to create object
// as static is a property of class.

#include <iostream>
using namespace std;

class Something
{
private:
    static inline int s_value{1};

public:
    static int getValue()
    {
        return s_value;
    }
};

int main()
{
    cout << Something::getValue() << endl;
}