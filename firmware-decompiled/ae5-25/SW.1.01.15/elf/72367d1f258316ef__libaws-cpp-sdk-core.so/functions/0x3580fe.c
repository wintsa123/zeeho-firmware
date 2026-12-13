// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3580fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultCRC32CFactory>::~allocator() */

allocator<DefaultCRC32CFactory> * __thiscall
std::allocator<DefaultCRC32CFactory>::~allocator(allocator<DefaultCRC32CFactory> *this)

{
  __gnu_cxx::new_allocator<DefaultCRC32CFactory>::~new_allocator
            ((new_allocator<DefaultCRC32CFactory> *)this);
  return this;
}
