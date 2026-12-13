// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3584ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultAES_GCMFactory>::~allocator() */

allocator<DefaultAES_GCMFactory> * __thiscall
std::allocator<DefaultAES_GCMFactory>::~allocator(allocator<DefaultAES_GCMFactory> *this)

{
  __gnu_cxx::new_allocator<DefaultAES_GCMFactory>::~new_allocator
            ((new_allocator<DefaultAES_GCMFactory> *)this);
  return this;
}
