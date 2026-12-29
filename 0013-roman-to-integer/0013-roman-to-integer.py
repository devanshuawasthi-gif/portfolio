class Solution:
    def romanToInt(self, s: str) -> int:
        value = 0
        prev = "I"
        map = {"I" : 1,
               "V" : 5,
               "X" : 10,
               "L" : 50, 
               "C" : 100, 
               "D" : 500, 
               "M" : 1000,}
        for i in range(len(s)-1, -1, -1):
            if (not(prev == "I")) and (map.get(s[i]) < map.get(prev)):
                value -= map.get(s[i])
                continue
            prev = s[i]
            value += map.get(s[i])
        return value
            