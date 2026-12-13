// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x35858e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultAES_KeyWrapFactory>::~allocator() */

allocator<DefaultAES_KeyWrapFactory> * __thiscall
std::allocator<DefaultAES_KeyWrapFactory>::~allocator(allocator<DefaultAES_KeyWrapFactory> *this)

{
  __gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::~new_allocator
            ((new_allocator<DefaultAES_KeyWrapFactory> *)this);
  return this;
}
