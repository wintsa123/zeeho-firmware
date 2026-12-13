// 功能：调用 aws_default_allocator 并返回其结果。
// 名称：DefaultAllocatorImplementation
// 地址：0x3e7680
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DefaultAllocatorImplementation() */

undefined4 Aws::Crt::DefaultAllocatorImplementation(void)

{
  undefined4 uVar1;

  uVar1 = aws_default_allocator();
  return uVar1;
}
