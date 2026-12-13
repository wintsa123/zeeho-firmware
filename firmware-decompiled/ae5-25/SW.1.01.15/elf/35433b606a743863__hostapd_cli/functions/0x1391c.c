// 功能：调用 free 释放堆内存。
// 名称：FUN_0001391c
// 地址：0x1391c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_0001391c(int *param_1)

{
  void *__ptr;
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  __ptr = (void *)param_1[2];
  *piVar2 = iVar1;
  free(__ptr);
  free(param_1);
  return;
}
