// 功能：调用 DefaultAllocatorImplementation 并返回其结果。
// 名称：DefaultAllocator
// 地址：0x3e768e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DefaultAllocator() */

undefined4 Aws::Crt::DefaultAllocator(void)

{
  undefined4 uVar1;

  uVar1 = DefaultAllocatorImplementation();
  return uVar1;
}
