// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3c0346
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::ofstream >::~allocator() */

allocator<std::ofstream> * __thiscall
std::allocator<std::ofstream>::~allocator(allocator<std::ofstream> *this)

{
  __gnu_cxx::new_allocator<std::ofstream>::~new_allocator((new_allocator<std::ofstream> *)this);
  return this;
}
