#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

struct Info
{
	string name;
	int korean;
	int english;
	int math;
};

bool Compare(const Info& a, const Info& b);

int main()
{
	cin.tie(NULL);
	cout.tie(NULL);
	ios_base::sync_with_stdio(false);

	int n;
	cin >> n;
	vector<Info> v(n);

	for (auto& student : v)
	{
		cin >> student.name >> student.korean >> student.english >> student.math;
	}

	sort(v.begin(), v.end(), Compare);

	for (const auto& student : v)
	{
		cout << student.name << '\n';
	}

	return 0;
}

bool Compare(const Info& a, const Info& b)
{
	if (a.korean != b.korean)
	{
		return a.korean > b.korean;
	}
	else if (a.english != b.english)
	{
		return a.english < b.english;
	}
	else if (a.math != b.math)
	{
		return a.math > b.math;
	}

	return a.name < b.name;
}
