// 功能：调用 free 释放堆内存。
// 名称：FUN_0001ae86
// 地址：0x1ae86
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_0001ae86(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(param_1);
  return;
}
