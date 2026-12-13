// 功能：调用 free 释放堆内存。
// 名称：FUN_0001083e
// 地址：0x1083e
// 组件：getprop
// 反编译器：Ghidra 12.2

void FUN_0001083e(int *param_1)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
    free(*(void **)(param_1[2] + iVar1 * 4));
  }
  free((void *)param_1[2]);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  return;
}
