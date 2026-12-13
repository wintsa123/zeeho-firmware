// 功能：功能未能确认。
// 名称：FUN_00054642
// 地址：0x54642
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00054642(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) {
    iVar1 = iVar1 + 0x20;
  }
  return iVar1;
}
