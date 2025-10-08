#pragma once
#include <iostream>
using namespace std;
class Calc
{
public:
	int x, y;
	Calc(){}
	Calc(int x,int y) {
		this->x = x;
		this->y = y;
	}
	int add() {
		return x + y;
	}
};

