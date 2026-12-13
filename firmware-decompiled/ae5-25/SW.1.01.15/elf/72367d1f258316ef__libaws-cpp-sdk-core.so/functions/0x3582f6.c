// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3582f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultSHA256HmacFactory>::~allocator() */

allocator<DefaultSHA256HmacFactory> * __thiscall
std::allocator<DefaultSHA256HmacFactory>::~allocator(allocator<DefaultSHA256HmacFactory> *this)

{
  __gnu_cxx::new_allocator<DefaultSHA256HmacFactory>::~new_allocator
            ((new_allocator<DefaultSHA256HmacFactory> *)this);
  return this;
}
