#pragma once
#ifdef LEAVERLIBDYNAMIC_EXPORTS
#define LEAVERLIBDYNAMIC_API __declspec(dllexport)
#else
#define LEAVERLIBDYNAMIC_API __declspec(dllimport)
#endif

#include <string>
class Leaver
{
public:
	LEAVERLIBDYNAMIC_API std::string leave(std::string name);
};