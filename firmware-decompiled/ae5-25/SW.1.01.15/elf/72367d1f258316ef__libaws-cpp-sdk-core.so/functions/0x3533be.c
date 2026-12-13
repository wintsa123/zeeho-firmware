// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3533be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<char>::StlAllocator(Aws::Crt::StlAllocator<char> const&) */

StlAllocator<char> * __thiscall
Aws::Crt::StlAllocator<char>::StlAllocator(StlAllocator<char> *this,StlAllocator *param_1)

{
  std::allocator<char>::allocator((allocator *)this);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
