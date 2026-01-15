#include <iostream>
using namespace std;

// 객체지향 (Object Oriented Programming)
// 데이터 + 로직

// 설계도
class Knight
{
public:
	// 멤버 함수
	void Attack() {cout << "Attack" << endl;}
	void Die() { cout << "Die" << endl; }
	void HealMe(int value)
	{
		hp += 10;
	}

public:
	// 멤버 변수
	int hp;
	int attack;
	int defence;
};

int main()
{
	// 객체 (instance)
	Knight k1;
	k1.hp = 10;
	k1.attack = 10;

	k1.Attack();
	k1.Die();
	k1.HealMe(10);
}