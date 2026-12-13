// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xc24e2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::size() const */

int __thiscall std::vector<int,std::allocator<int>>::size(vector<int,std::allocator<int>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}
