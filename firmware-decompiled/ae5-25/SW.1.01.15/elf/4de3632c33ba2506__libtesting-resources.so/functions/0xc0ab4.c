// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xc0ab4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::vector<double, std::allocator<double> > >::~allocator() */

allocator<std::vector<double,std::allocator<double>>> * __thiscall
std::allocator<std::vector<double,std::allocator<double>>>::~allocator
          (allocator<std::vector<double,std::allocator<double>>> *this)

{
  __gnu_cxx::new_allocator<std::vector<double,std::allocator<double>>>::~new_allocator
            ((new_allocator<std::vector<double,std::allocator<double>>> *)this);
  return this;
}
