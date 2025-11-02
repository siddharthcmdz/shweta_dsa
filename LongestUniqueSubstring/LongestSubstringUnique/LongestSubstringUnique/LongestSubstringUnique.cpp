//Find the longest substring without repeating characters
//input: s = abcabcbb
//         l  |
//         r     | 
// left and right array index
// 
//output : 3


#include <iostream>
#include <math.h>

int longestUniqueSubstring(const std::string& inputStr) {
	if (inputStr.empty()) { 
		return -1; 
	}
	int left = 0;
	int right = 0;
	int charcounter[128]{0};
	int result = 0;
	int n = inputStr.size();
	
	while (right < n) {
		char rchar = inputStr[right];
		charcounter[rchar]++;
		while (charcounter[rchar] > 1) {
			char lchar = inputStr[left];
			charcounter[lchar]--;
			left++;
		}
		result = std::max(result, right - left + 1);
		right++;
	}
	
	return result;
}


int main() {
	std::string input = "ppkew";
	int result = longestUniqueSubstring(input);

	std::cout << "Result: " << result << std::endl;
}
