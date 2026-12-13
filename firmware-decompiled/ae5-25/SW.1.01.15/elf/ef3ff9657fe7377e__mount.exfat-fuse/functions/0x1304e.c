// 功能：功能未能确认；检查条件 param_1[2] != 0。
// 名称：FUN_0001304e
// 地址：0x1304e
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_0001304e(int *param_1)

{
  int iVar1;

  iVar1 = param_1[3];
  if (iVar1 == 0) {
    *(int *)(*param_1 + 4) = param_1[2];
  }
  else {
    *(int *)(iVar1 + 8) = param_1[2];
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = iVar1;
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}
