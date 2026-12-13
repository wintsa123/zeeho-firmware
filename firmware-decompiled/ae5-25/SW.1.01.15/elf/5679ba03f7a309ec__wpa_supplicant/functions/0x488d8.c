// 功能：功能未能确认。
// 名称：FUN_000488d8
// 地址：0x488d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000488d8(int param_1)

{
  int iVar1;

  if ((((*(int *)(param_1 + 0xac4) == 0) && (iVar1 = *(int *)(param_1 + 0xf4), iVar1 != 0)) &&
      (*(int *)(iVar1 + 0x238) == 0)) && (*(int *)(iVar1 + 0x2b8) != 0)) {
    return *(int *)(iVar1 + 700) != 0;
  }
  return false;
}
