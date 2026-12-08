#ifndef TIME_UTILS_H
#define TIME_UTILS_H

#include <ctime>
#include <string>
using namespace std;

class TimeUtils {
public:
    static string getCurrentTime() {
      time_t now = time(0);
      string s = ctime(&now);
  
      if (!s.empty() && s.back() == '\n')
          s.pop_back();
  
      return s;
  }
};

#endif
