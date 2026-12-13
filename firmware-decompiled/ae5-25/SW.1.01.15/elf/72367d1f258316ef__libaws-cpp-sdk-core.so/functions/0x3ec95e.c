// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3ec95e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<unsigned char>::StlAllocator() */

StlAllocator<unsigned_char> * __thiscall
Aws::Crt::StlAllocator<unsigned_char>::StlAllocator(StlAllocator<unsigned_char> *this)

{
  undefined4 uVar1;

  std::allocator<unsigned_char>::allocator((allocator<unsigned_char> *)this);
  uVar1 = ApiAllocator();
  *(undefined4 *)this = uVar1;
  return this;
}
