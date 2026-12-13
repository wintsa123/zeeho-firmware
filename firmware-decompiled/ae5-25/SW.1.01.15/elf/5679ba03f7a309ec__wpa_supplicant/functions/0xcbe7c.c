// 功能：功能未能确认。
// 名称：FUN_000cbe7c
// 地址：0xcbe7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000cbe7c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((((param_2 == 0) || (iVar1 = *(int *)(param_2 + 0x244), *(int *)(param_2 + 0x244) == 3)) &&
      ((iVar2 = *(int *)(*(int *)(param_1 + 0xcc) + 0x280), iVar2 != 1 ||
       (iVar1 = 0, (*(uint *)(param_1 + 0x2f0) & 0x100) != 0)))) &&
     ((param_2 == 0 || (iVar1 = 0, (*(uint *)(param_2 + 0x90) & 0xfffffdf3) != 0)))) {
    iVar1 = iVar2;
  }
  return iVar1;
}
