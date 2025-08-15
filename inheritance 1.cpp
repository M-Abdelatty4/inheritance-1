#include <iostream>
using namespace std; 
class polygon {
protected:
    int width;
    int height;
public:

    void set_value(int a, int b) {
        width = a;
        height = b;
    }

};

class rectangle :public polygon {
public:
    int area() {
        return (width * height);
    }
};

class triangle :public polygon {
public:
    int area() {
        return (height * width / 2);
    }
};

int main()
{
    rectangle rect;
    triangle tri;
    
    rect.set_value(4, 5);
    tri.set_value(6, 5);
    cout << "arae of rectangle :" << rect.area() << endl;
    cout << "area of triangle :" << tri.area() << endl;


}

