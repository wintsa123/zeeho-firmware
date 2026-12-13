// 功能：调用 aws_mem_acquire 并返回其结果。
// 名称：allocate
// 地址：0x353920
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<char>::allocate(unsigned int, void const*) */

undefined4 Aws::Crt::StlAllocator<char>::allocate(uint param_1,void *param_2)

{
  undefined4 uVar1;

  uVar1 = aws_mem_acquire(*(undefined4 *)param_1,param_2);
  return uVar1;
}
