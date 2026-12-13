// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x35330e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<unsigned char>::~allocator() */

allocator<unsigned_char> * __thiscall
std::allocator<unsigned_char>::~allocator(allocator<unsigned_char> *this)

{
  __gnu_cxx::new_allocator<unsigned_char>::~new_allocator((new_allocator<unsigned_char> *)this);
  return this;
}
