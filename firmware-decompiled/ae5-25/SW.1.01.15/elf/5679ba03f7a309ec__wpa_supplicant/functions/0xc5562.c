// 功能：功能未能确认。
// 名称：FUN_000c5562
// 地址：0xc5562
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000c5562(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 8) << 0x1f < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(uint *)(param_1 + 0xc) & 3) >> 1;
  }
  return uVar1;
}
