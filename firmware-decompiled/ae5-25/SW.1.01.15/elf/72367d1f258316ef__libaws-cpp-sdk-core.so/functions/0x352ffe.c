// 功能：析构 StlAllocator 对象。
// 名称：~StlAllocator
// 地址：0x352ffe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<char>::~StlAllocator() */

StlAllocator<char> * __thiscall
Aws::Crt::StlAllocator<char>::~StlAllocator(StlAllocator<char> *this)

{
  std::allocator<char>::~allocator((allocator<char> *)this);
  return this;
}
