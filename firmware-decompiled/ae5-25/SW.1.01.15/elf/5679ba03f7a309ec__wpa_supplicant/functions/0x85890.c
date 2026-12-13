// 功能：功能未能确认。
// 名称：FUN_00085890
// 地址：0x85890
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085890(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  for (iVar1 = DAT_00172524; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x40)) {
    iVar2 = iVar2 + 1;
  }
  *param_1 = iVar2;
  return;
}
