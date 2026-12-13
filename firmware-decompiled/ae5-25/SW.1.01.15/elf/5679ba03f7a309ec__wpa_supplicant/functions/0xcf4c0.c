// 功能：功能未能确认。
// 名称：FUN_000cf4c0
// 地址：0xcf4c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000cf4c0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x11c);
  if ((iVar1 == 4) || (iVar1 == 0x10)) {
    return false;
  }
  if ((iVar1 == 8) && (*(int *)(param_1 + 0xf4) != 0)) {
    return (*(uint *)(*(int *)(param_1 + 0xf4) + 0xa4) & 3) != 0;
  }
  return true;
}
