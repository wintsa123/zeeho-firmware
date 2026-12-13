// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x242cf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<long*>::~allocator() */

allocator<long*> * __thiscall std::allocator<long*>::~allocator(allocator<long*> *this)

{
  __gnu_cxx::new_allocator<long*>::~new_allocator((new_allocator<long*> *)this);
  return this;
}
