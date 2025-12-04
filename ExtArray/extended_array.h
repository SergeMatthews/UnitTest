#pragma once
#include <utility>
#include <initializer_list>
#include <vector>
#include <algorithm>
#include <iostream>

template <typename T>
class ExtArray
{
private:
	std::vector<T> extended_array;
	size_t _size;
public:
	ExtArray(std::initializer_list<T> l) : extended_array(l)
	{
		_size = l.size();
	}

	ExtArray(int size) : _size(size)
	{
		extended_array.resize(_size);
	}

	T& operator[](size_t index)
	{
		if (!_size)
			return 0;
		return extended_array[index];
	}

	size_t size()
	{
		return _size;
	}

	
	int checkSum(T value = 1)
	{
		if (!_size)
			return 0;
		if ((!std::is_same<T, bool>::value) && (!std::is_same<T, int>::value))
			throw std::bad_typeid();
		int count{ 0 };
		for (size_t i = 0; i < _size; ++i)
		{
			if ((extended_array[i] < 0) || (extended_array[i] > 1))
				throw std::logic_error("Elements must be 0 or 1 ");
			else
				count += extended_array[i];
		}
		return count;
	}

	double mean()
	{
		if (!_size)
			return 0;
		double sum = 0;
		for (size_t i = 0; i < _size; i++)
		{
			sum += extended_array[i];
		}
		return sum / _size;
	}

	double mean(size_t start, size_t stop)
	{
		if (!_size)
			return 0;
		if ((start < 0) || (stop < 0))
			throw std::invalid_argument("The arguments cannot be negative! ");
		if (stop > _size)
			throw std::invalid_argument("The last element is bigger than array's size! ");
		if ((start >= stop))
			throw std::invalid_argument("The first argument must be lower than the second! ");
		double sum = 0;
		for (size_t i = start; i <= stop; i++)
		{
			sum += extended_array[i];
		}
		return sum / (stop - start + 1);
	}

	double median()
	{
		if (!_size)
			return 0;
		std::vector<T> temp_array;
		std::copy(extended_array.begin(), extended_array.end(), back_inserter(temp_array));
		std::sort(temp_array.begin(), temp_array.end());
		if (_size % 2 == 1)
		{
			return temp_array[_size / 2];
		}
		else
		{
			return static_cast<double>(temp_array[(_size / 2) - 1] + temp_array[_size / 2]) / 2;
		}
	}

	std::pair<T, int> mode()
	{
		if (!_size)
			return 0;
		T max = extended_array[0], cmax = 0, rmax = 0;
		for (int i = 0; i < _size; i++) 
		{
			if (cmax > rmax) 
			{
				rmax = cmax;
				max = extended_array[i - 1];
			}
			cmax = 0;
			for (int j = i; j < _size; j++)
			{
				if (extended_array[j] == extended_array[i])
				{
					cmax++;
				}
			}
		}
		return std::pair<T, int>(max, rmax);
	}
};
