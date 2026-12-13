// 功能：调用 free 释放堆内存。
// 名称：FUN_41dec620
// 地址：0x41dec620
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dec620(undefined4 *param_1)

{
  free((void *)*param_1);
  free((void *)param_1[1]);
  free((void *)param_1[2]);
  free((void *)param_1[3]);
  free((void *)param_1[4]);
  free((void *)param_1[5]);
  free(param_1);
  return;
}
