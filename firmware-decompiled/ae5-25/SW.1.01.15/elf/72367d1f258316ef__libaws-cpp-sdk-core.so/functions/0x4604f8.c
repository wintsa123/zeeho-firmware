// 功能：功能未能确认；可见对 aws_thread_join、aws_thread_decrement_unjoined_count 的调用。
// 名称：FUN_004604f8
// 地址：0x4604f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004604f8(int param_1)

{
  undefined4 uVar1;

  uVar1 = aws_thread_join(*(int *)(param_1 + 0x28) + 0x50);
  aws_thread_decrement_unjoined_count();
  return uVar1;
}
