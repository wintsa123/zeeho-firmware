// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0xc3ee6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::operator[](unsigned int) const */

int __thiscall
std::vector<int,std::allocator<int>>::operator[](vector<int,std::allocator<int>> *this,uint param_1)

{
  return param_1 * 4 + *(int *)this;
}
