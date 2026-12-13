// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3ead1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::JsonView>::StlAllocator() */

StlAllocator<Aws::Crt::JsonView> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::JsonView>::StlAllocator(StlAllocator<Aws::Crt::JsonView> *this)

{
  undefined4 uVar1;

  std::allocator<Aws::Crt::JsonView>::allocator((allocator<Aws::Crt::JsonView> *)this);
  uVar1 = ApiAllocator();
  *(undefined4 *)this = uVar1;
  return this;
}
