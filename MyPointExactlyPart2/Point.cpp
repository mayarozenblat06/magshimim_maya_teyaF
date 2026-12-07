#include "Point.h"
#include <iostream>

Point::Point()
{
	_coord = new int[2];
	_coord[0] = 0;
	_coord[1] = 0;
}

Point::Point(int x, int y)
{
	_coord = new int[2];
	_coord[0] = x;
	_coord[1] = y;
}

Point::Point(const Point& other)
{
	_coord = new int[2];
	memcpy(_coord, other._coord, sizeof(other._coord));
}

Point::~Point()
{
	delete[] _coord;
}

// Part 2 Fix: In the original code, 'sizeof(other._coord)' returned the pointer size 
// instead of the whole buffer. Replaced with direct assignment of both coordinates.
Point& Point::operator=(const Point& other)
{
	_coord[0] = other._coord[0];
	_coord[1] = other._coord[1];
	return *this;
}

std::ostream& operator<<(std::ostream& os, const Point& p)
{
	os << "(" << p._coord[0] << "," << p._coord[1] << ")";
	return os;
}