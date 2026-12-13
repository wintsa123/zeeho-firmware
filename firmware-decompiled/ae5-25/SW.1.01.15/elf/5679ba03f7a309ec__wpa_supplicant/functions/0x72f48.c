// 功能：功能未能确认。
// 名称：FUN_00072f48
// 地址：0x72f48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00072f48(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x338);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x44);
    *(undefined2 *)(iVar1 + 0x48) = *(undefined2 *)(param_1 + 0x48);
  }
  return;
}
