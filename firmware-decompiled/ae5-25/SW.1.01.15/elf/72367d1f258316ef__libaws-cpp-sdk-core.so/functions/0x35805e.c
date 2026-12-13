// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x35805e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultCRC32Factory>::~allocator() */

allocator<DefaultCRC32Factory> * __thiscall
std::allocator<DefaultCRC32Factory>::~allocator(allocator<DefaultCRC32Factory> *this)

{
  __gnu_cxx::new_allocator<DefaultCRC32Factory>::~new_allocator
            ((new_allocator<DefaultCRC32Factory> *)this);
  return this;
}
