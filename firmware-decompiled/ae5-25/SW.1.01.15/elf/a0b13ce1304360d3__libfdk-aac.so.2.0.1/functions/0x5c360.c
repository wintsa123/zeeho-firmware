// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3c 处的操作。
// 名称：FUN_0005c360
// 地址：0x5c360
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0005c360(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + param_2 * 4;
  iVar1 = param_2 * 0x28;
  if ((*(int *)(iVar3 + 0x1604) == 0) || (*(int *)(iVar3 + 0x1608) < 1)) {
    iVar3 = param_1 + iVar1;
    if (*(int *)(iVar3 + 0x60) == 0) {
      iVar1 = param_1 + iVar1 + 0x44;
      FUN_0009a184(iVar1,*(undefined4 *)(iVar3 + 0x40));
    }
    else {
      iVar1 = param_1 + iVar1 + 0x44;
      if (*(int *)(iVar3 + 0x40) != 0) {
        FUN_00099f5c(iVar1,*(undefined4 *)(iVar3 + 0x3c));
      }
    }
    param_1 = param_2 * 0x28 + param_1;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    iVar1 = FUN_0009a1c8(iVar1);
    return iVar1;
  }
  iVar2 = param_1 + iVar1;
  if (*(int *)(iVar2 + 0x60) == 0) {
    iVar1 = param_1 + iVar1 + 0x44;
    FUN_0009a184(iVar1,*(undefined4 *)(iVar2 + 0x40));
  }
  else {
    iVar1 = param_1 + iVar1 + 0x44;
    if (*(int *)(iVar2 + 0x40) != 0) {
      FUN_00099f5c(iVar1,*(undefined4 *)(iVar2 + 0x3c));
    }
  }
  param_1 = param_2 * 0x28 + param_1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  iVar1 = FUN_0009a1c8(iVar1);
  if (-1 < iVar1) {
    iVar1 = *(int *)(iVar3 + 0x1608) - (*(int *)(iVar3 + 0x1604) - iVar1);
  }
  return iVar1;
}
