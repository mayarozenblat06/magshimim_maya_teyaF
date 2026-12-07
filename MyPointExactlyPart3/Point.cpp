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

// Part 3 Fix: The original copy constructor performed an invalid memcpy that led to a shallow copy,
// causing both objects to point to the exact same heap memory and crash on destruction (double free).
// We fix this by allocating a brand new heap buffer and performing a deep copy of the coordinates.
Point::Point(const Point& other)
{
	_coord = new int[2];
	_coord[0] = other._coord[0];
	_coord[1] = other._coord[1];
}

Point::~Point()
{
	delete[] _coord;
}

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