// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：FUN_00012812
// 地址：0x12812
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00012812(int *param_1)

{
  int iVar1;

  if (param_1[1] == 0) {
    iVar1 = *(int *)(*param_1 + 4);
  }
  else {
    iVar1 = *(int *)(param_1[1] + 8);
  }
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    return;
  }
  FUN_000135ec();
  return;
}
