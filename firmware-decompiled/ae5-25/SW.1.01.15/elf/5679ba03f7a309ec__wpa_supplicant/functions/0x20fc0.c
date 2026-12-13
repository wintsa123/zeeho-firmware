// 功能：功能未能确认；函数体调用了 FUN_00020e90、FUN_00020fa8。
// 名称：FUN_00020fc0
// 地址：0x20fc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00020fc0(int param_1)

{
  int iVar1;

  iVar1 = FUN_00020e90(*(undefined4 *)(param_1 + 4));
  if ((iVar1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    FUN_00020fa8(iVar1,*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  }
  return iVar1;
}
