#include <iostream>

using namespace std;

int CheckInSameCircle(int x1, int y1, int x2, int y2);
bool CheckInCircle(int x, int y, int a, int b, int r);

int main()
{
	cin.tie(NULL);
	cout.tie(NULL);
	ios_base::sync_with_stdio(false);

	int t = 0;
	cin >> t;

	int i = 0;
	while (i < t)
	{
		int x1, y1, x2, y2;
		cin >> x1 >> y1 >> x2 >> y2;

		int result = 0;

		int n;
		cin >> n;

		int k = 0;
		while (k < n)
		{
			result += CheckInSameCircle(x1, y1, x2, y2);

			k++;
		}

		cout << result << "\n";
		
		i++;
	}

	return 0;
}

int CheckInSameCircle(int x1, int y1, int x2, int y2)
{
	int a, b, r;
	cin >> a >> b >> r;

	bool isDepInCircle = CheckInCircle(x1, y1, a, b, r);
	bool isAriInCircle = CheckInCircle(x2, y2, a, b, r);

	if (isDepInCircle != isAriInCircle)
	{
		return 1;
	}

	return 0;
}

bool CheckInCircle(int x, int y, int a, int b, int r)
{
	int A = (x - a) * (x - a);
	int B = (y - b) * (y - b);
	return A + B <= r * r;
}