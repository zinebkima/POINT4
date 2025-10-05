#pragma once
class POINT
{
private:
	float x;
	float y;

public:
	POINT(float x, float y);
    float distance(POINT);
	void afficher ();

};

