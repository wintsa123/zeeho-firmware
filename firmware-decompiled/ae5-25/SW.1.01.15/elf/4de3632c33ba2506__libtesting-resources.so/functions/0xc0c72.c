// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xc0c72
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::vector<double, std::allocator<double> >, std::allocator<std::vector<double,
   std::allocator<double> > > >::size() const */

int __thiscall
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::size(vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
       *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 2) * -0x55555555;
}
