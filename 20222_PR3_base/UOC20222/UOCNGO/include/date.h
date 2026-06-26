#ifndef __DATE_H__
#define __DATE_H__
#include <stdbool.h>
#include <time.h>

typedef struct _tDate {    
    int day; 
    int month;
    int year;
} tDate;

typedef struct _tTime {
    int hour; 
    int minutes;
} tTime;

typedef struct _tDateTime {
    tDate date;
    tTime time;    
} tDateTime;


// Parse a tDateTime from string information
void dateTime_parse(tDateTime* dateTime, const char* date, const char* time);

// Compare two tDateTime structures and return -1 if dateTime1<dateTime2, 0 if equals and 1 if dateTime1>dateTime2.
int dateTime_cmp(tDateTime dateTime1, tDateTime dateTime2);

// Compare two tDateTime structures and return true if they contain the same value or false otherwise.
bool dateTime_equals(tDateTime dateTime1, tDateTime dateTime2);

// Initialize a time structure
void dateTime_fromTime(tDateTime *timestamp, struct tm std_time);

// Initialize a time structure
void dateTime_initTime(struct tm *std_time, tDateTime timestamp);

// Add days to a given datetime
void dateTime_addDay(tDateTime* dateTime, int days);

// Parse a tDate from string information
void date_parse(tDate* date, const char* str);

// Compare two tDate structures and return -1 if date1<date2, 0 if equals and 1 if date1>date2.
int date_cmp(tDate date1, tDate date2);

// Add days to a given date
void date_addDay(tDate* date, int days);

// copy dateSrc to dateDest
void date_copy(tDate *dateDest, tDate *dateSrc);

// check date in range (start-end)
bool date_isInRange(tDate date, tDate start, tDate end);

// check date in range (start-1 <=> end+1)
bool date_isInRangePlusOne(tDate date, tDate start, tDate end);

// check if two dates are consecutive days
bool dates_are_consecutives(tDate date1, tDate date2);


#endif // __DATE_H__
