#ifndef SphereSelectionTool_H
#define SphereSelectionTool_H
#include "Vec3.h"
#include <GL/gl.h>
#include <GL/glu.h>

// forward declaration: implemented in gmini.cpp
void drawSphere(float x, float y, float z, float radius, int slices, int stacks);


struct SphereSelectionTool
{
	float radius;
	Vec3 center;
	bool isAdding;
	bool isActive;

	SphereSelectionTool() : radius(1.0), center(0.0, 0.0, 0.0), isAdding(false), isActive(false) {}


	void initSphere(const Vec3& pCenter, const float &pRadius)
	{
		// init sphere with Vec3 center and radius
		center = pCenter;
    	radius = pRadius;
	}

	void updateSphere(float pRadius)
	{
		// update radius 
		radius = pRadius;
	}

	bool contains (const Vec3& p)
	{
		// is point p in sphere (center_x, center_y, center_z), radius) ?
		const Vec3 d = p - center;
		const float dist2 = d[0]*d[0] + d[1]*d[1] + d[2]*d[2];
		return dist2 <= radius * radius;
	}


	void draw() {
	    if(!isActive) return;
	    // draw Sphere
		glDisable(GL_LIGHTING);
        glEnable(GL_BLEND);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        glColor4f(0.2f, 0.6f, 1.0f, 0.2f);
        drawSphere(center[0], center[1], center[2], radius, 20, 16);
        glDisable(GL_BLEND);
        glEnable(GL_LIGHTING);
	}
};
#endif