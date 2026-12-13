// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x35844e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultAES_CTRFactory>::~allocator() */

allocator<DefaultAES_CTRFactory> * __thiscall
std::allocator<DefaultAES_CTRFactory>::~allocator(allocator<DefaultAES_CTRFactory> *this)

{
  __gnu_cxx::new_allocator<DefaultAES_CTRFactory>::~new_allocator
            ((new_allocator<DefaultAES_CTRFactory> *)this);
  return this;
}
