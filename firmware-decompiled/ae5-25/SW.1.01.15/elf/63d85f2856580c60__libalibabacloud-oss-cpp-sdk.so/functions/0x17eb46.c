// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x17eb46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::fstream >::~allocator() */

allocator<std::fstream> * __thiscall
std::allocator<std::fstream>::~allocator(allocator<std::fstream> *this)

{
  __gnu_cxx::new_allocator<std::fstream>::~new_allocator((new_allocator<std::fstream> *)this);
  return this;
}
