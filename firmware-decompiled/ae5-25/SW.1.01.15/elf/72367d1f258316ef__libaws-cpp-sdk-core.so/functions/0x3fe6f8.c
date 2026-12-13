// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3fe6f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<aws_host_address>::StlAllocator() */

StlAllocator<aws_host_address> * __thiscall
Aws::Crt::StlAllocator<aws_host_address>::StlAllocator(StlAllocator<aws_host_address> *this)

{
  undefined4 uVar1;

  std::allocator<aws_host_address>::allocator((allocator<aws_host_address> *)this);
  uVar1 = ApiAllocator();
  *(undefined4 *)this = uVar1;
  return this;
}
