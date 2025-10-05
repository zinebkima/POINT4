#include "POINT.h"
#include<iostream>
#include<math.h>

using namespace std;


POINT::POINT(float x, float y)
{
    this->x = x;
    this->y = y;
}

float POINT::distance(POINT p)
{
    float A = sqrt(pow((p.x - x), 2) + pow((p.y - y), 2));
    return A;
}

void POINT::afficher()
{
    cout << "(" << this->x << "," << this->y << ")" << endl;
}
