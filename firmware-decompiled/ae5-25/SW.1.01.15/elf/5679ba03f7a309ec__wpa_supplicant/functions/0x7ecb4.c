// 功能：功能未能确认。
// 名称：FUN_0007ecb4
// 地址：0x7ecb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ecb4(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(*(int *)(param_1 + 0x138) + 0x1c) == '\0') {
    return 4;
  }
  if (*(char *)(param_1 + 299) == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 0x2c;
  }
  return uVar1;
}
