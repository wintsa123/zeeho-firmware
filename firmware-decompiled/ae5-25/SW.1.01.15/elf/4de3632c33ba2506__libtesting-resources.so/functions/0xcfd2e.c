// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xcfd2e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::size() const */

int __thiscall
std::vector<char*,std::allocator<char*>>::size(vector<char*,std::allocator<char*>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}
