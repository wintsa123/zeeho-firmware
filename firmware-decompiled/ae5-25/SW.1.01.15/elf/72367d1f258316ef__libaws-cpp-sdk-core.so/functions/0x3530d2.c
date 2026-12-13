// 功能：析构 StlAllocator 对象。
// 名称：~StlAllocator
// 地址：0x3530d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<unsigned char>::~StlAllocator() */

StlAllocator<unsigned_char> * __thiscall
Aws::Crt::StlAllocator<unsigned_char>::~StlAllocator(StlAllocator<unsigned_char> *this)

{
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)this);
  return this;
}
