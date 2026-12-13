// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：clkdev_drop
// 地址：0xc054d1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clkdev_drop(int *param_1)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c081d5c8);
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  mutex_unlock(&DAT_c081d5c8);
  kfree(param_1);
  return;
}
