// 功能：调用 free 释放堆内存。
// 名称：FUN_41e1a0f0
// 地址：0x41e1a0f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1a0f0(undefined4 param_1,undefined4 *param_2)

{
  __libc_dlclose(*param_2);
  free(param_2);
  return;
}
