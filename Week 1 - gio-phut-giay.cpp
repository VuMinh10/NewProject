/*Mô tả
Cho một thời điểm được biểu diễn bằng một chuỗi theo định dạng hh:mm:ss, trong đó:

hh (0 ≤ hh ≤ 23) là số giờ,
mm (0 ≤ mm ≤ 59) là số phút,
ss (0 ≤ ss ≤ 59) là số giây.

Hãy chuyển đổi thời điểm này thành số giây, tính theo công thức: result = hh*3600 + mm*60 + ss.
Input

Dòng 1: Chứa một chuỗi s biểu diễn thời điểm.

Output

Nếu chuỗi s không đúng định dạng hh:mm:ss, in ra "INCORRECT".
Nếu chuỗi hợp lệ, in ra giá trị số giây được chuyển đổi.

Ví dụ
Ví dụ 1
Input:
text13:05:26
Output:
text47126
Ví dụ 2
Input:
text13:05:6
Output:
textINCORRECT
Ví dụ 3
Input:
text13:05 26
Output:
textINCORRECT
*/

#include <iostream>
#include <string>

using namespace std;

bool check(string s) {
	if (s.size() != 8) {
		return 0;
	}

	if (s[2] != ':' || s[5] != ':') {
		return 0;
	}

	int hh = (s[0] - '0') * 10 + (s[1] - '0');
	int mm = (s[3] - '0') * 10 + (s[4] - '0');
	int ss = (s[6] - '0') * 10 + (s[7] - '0');
	if (hh < 0 || hh > 23) return false;
	if (mm < 0 || mm > 59) return false;
	if (ss < 0 || ss > 59) return false;

	return 1;
}

int main() {
	string s;
	cin >> s;

	if (check(s)) {
		int hh = (s[0] - '0') * 10 + (s[1] - '0');
		int mm = (s[3] - '0') * 10 + (s[4] - '0');
		int ss = (s[6] - '0') * 10 + (s[7] - '0');

		int result = hh * 3600 + mm * 60 + ss;
		cout << result;
	}
	else {
		cout << "INCORRECT";
	}

	return 0;
}