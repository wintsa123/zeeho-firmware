// 功能：功能未能确认。
// 名称：FUN_0008ff4e
// 地址：0x8ff4e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ff4e(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 8) + 0x5d8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}
