#pragma once
#include <iostream>
using namespace std;

template <typename T>
class sharedPtr {
    T* ptr;
    size_t* refCount;
public:
    sharedPtr() : ptr(nullptr), refCount(new size_t(0)) {}
    sharedPtr(T* p) : ptr(p), refCount(new size_t(1)) {}

    sharedPtr(const sharedPtr& other) {
        ptr = other.ptr;
        refCount = other.refCount;
        (*refCount)++;
    }

    sharedPtr& operator=(const sharedPtr& other) {
        if (this == &other) return *this;

        if ((*refCount)-- == 0) {
            delete ptr;
            delete refCount;
        }
        ptr = other.ptr;
        refCount = other.refCount;
        (*refCount)++;
        return *this;
    }

    ~sharedPtr() {
        if ((*refCount)-- == 0) {
            delete ptr;
            delete refCount;
        }
    }

    size_t use_count() const {
        return *refCount;
    }
};