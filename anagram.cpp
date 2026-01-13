#include <iostream>
#include <string>

bool isAnagram(std::string s, std::string t) {
  if (s.length() != t.length()) {
    return false;
  }

  int counts[256] = {0};

  for (size_t i = 0; i < s.length(); i++) {
    counts[(unsigned char)s[i]]++;
    counts[(unsigned char)t[i]]--;
  }

  for (int i = 0; i < 256; i++) {
    if (counts[i] != 0) {
      return false;
    }
  }

  return true;
}

int main() {
  std::string s, t;

  std::cout << "Valid Anagram Checker" << std::endl;
  std::cout << "Enter the first string: ";
  if (!(std::cin >> s))
    return 0;

  std::cout << "Enter the second string: ";
  if (!(std::cin >> t))
    return 0;

  if (isAnagram(s, t)) {
    std::cout << "\nResult: True (The strings are anagrams)" << std::endl;
  } else {
    std::cout << "\nResult: False (The strings are NOT anagrams)" << std::endl;
  }

  return 0;
}
