// 功能：功能未能确认。
// 名称：FUN_00044b00
// 地址：0x44b00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00044b00(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x48c) != 0) {
    if (*(int *)(param_1 + 0x48c) == 2) {
      uVar1 = 0xc0;
    }
    else {
      uVar1 = 0x80;
    }
  }
  if (*(int *)(param_1 + 0x490) != 0) {
    uVar1 = uVar1 | 0x4000;
  }
  if (*(int *)(param_1 + 0x440) != 0) {
    uVar1 = uVar1 | 0x2000;
  }
  return uVar1;
}
