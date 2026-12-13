// 功能：调用 free 释放堆内存。
// 名称：FUN_000c92da
// 地址：0xc92da
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c92da(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  FUN_000257a0(&LAB_000c9300_1,param_1,param_2);
  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(param_2);
  return;
}
