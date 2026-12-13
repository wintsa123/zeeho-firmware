// 功能：析构 valarray 对象。
// 名称：~valarray
// 地址：0x41cafff8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::valarray<unsigned int>::~valarray() */

valarray<unsigned_int> * __thiscall
std::valarray<unsigned_int>::~valarray(valarray<unsigned_int> *this)

{
  operator_delete(*(void **)(this + 4));
  return this;
}
