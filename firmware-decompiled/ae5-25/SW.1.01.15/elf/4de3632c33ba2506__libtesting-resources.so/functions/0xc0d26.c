// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xc0d26
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<double, std::allocator<double> >::size() const */

int __thiscall
std::vector<double,std::allocator<double>>::size(vector<double,std::allocator<double>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 3;
}
