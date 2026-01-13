CXX = g++
CXXFLAGS = -std=c++11 -Wall

all: anagram

anagram: anagram.cpp
	$(CXX) $(CXXFLAGS) -o anagram anagram.cpp

clean:
	rm -f anagram
