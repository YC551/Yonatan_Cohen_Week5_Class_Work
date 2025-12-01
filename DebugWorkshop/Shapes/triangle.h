#ifndef __TRIANGLE_H__
#define __TRIANGLE_H__

#include "shape.h"

class Triangle : public Shape 
{
private:
	float _base;
	float _height;
public:
	Triangle(float base, float height);
	//it wasnt calling this function so we need to override
	virtual float get_area() const override;

};


#endif	// __TRIANGLE_H__
