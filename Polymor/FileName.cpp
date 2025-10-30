#include<iostream>
using namespace std;
class Point
{
	int x;
	int y;
public:
	Point() : x(0), y(0) {}
	Point(int a, int b) :x(a), y(b) {}
	int GetX() const
	{
		return x;
	}
	int GetY() const
	{
		return y;
	}

	void SetX(int a)
	{
		x = a;
	}
	void SetY(int b)
	{
		y = b;
	}
};
template<class T1, class T2>
class Numbers
{
	T1 a;
	T2 b;
public:
	Numbers();
	Numbers(T1 _a, T2 _b);
	void Init(T1 _a, T2 _b);
	void InitRandom();
	void Output();

	int GetA() const
	{
		return a;
	}
	int GetB() const
	{
		return b;
	}
	void SetA(T1 _a)
	{
	}
	;
	void SetB(T2 _b)
	{
	};
};

ostream& operator<<(ostream& os, const Point& obj2)
{
	os << "Point:" << obj2.GetX() << " " << obj2.GetY() << endl;
	return os;
}

template<class T1, class T2>
Numbers<T1, T2>::Numbers()
{
	a = 0;
	b = 0;
}
template<class T1, class T2>
Numbers<T1, T2>::Numbers(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}
template<class T1, class T2>
void Numbers<T1, T2>::Init(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::InitRandom()
{
	srand(unsigned(time(0)));
}

template<class T1, class T2>
void Numbers<T1, T2>::Output()
{
	cout << a << "\t" << b << endl;
}

int main()
{
	Numbers<int, double> obj1(10, 2.5);
	obj1.Output();

	Numbers<Point, Point> obj2(Point(1, 2), Point(3, 4));
	obj2.InitRandom();
	obj2.Output();


}