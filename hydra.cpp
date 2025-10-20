// hydraforreal.cpp : Defines the entry point for the console application.
//

#include "stdafx.h"
#include "Windows.h"

DWORD WINAPI ThreadFunc(void* data) {
	while (true) {
		MessageBoxW(NULL,
			L"I am hydra! Cut one of my heads, two re-appear!",
			L"Error",
			0x00000000L | 0x00000010L);
		HANDLE thread2 = CreateThread(NULL, 0, ThreadFunc, NULL, 0, NULL);
	}
		return 0;
}

int main()
{
	while (true) {
		MessageBoxW(NULL,
			L"I am hydra! Cut one of my heads, two re-appear!",
			L"Error",
			0x00000000L | 0x00000010L);
		HANDLE thread = CreateThread(NULL, 0, ThreadFunc, NULL, 0, NULL);
	}
}