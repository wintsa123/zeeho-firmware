// 功能：valarray：按下标访问元素。
// 名称：operator[]
// 地址：0x41cb000c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::valarray<unsigned int>::operator[](unsigned int) */

int __thiscall std::valarray<unsigned_int>::operator[](valarray<unsigned_int> *this,uint param_1)

{
  return *(int *)(this + 4) + param_1 * 4;
}
