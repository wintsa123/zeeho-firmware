// 功能：功能未能确认。
// 名称：FUN_000cb9be
// 地址：0xcb9be
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000cb9be(int param_1)

{
  uint uVar1;

  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x14) == 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x2e0) >> 0x12 & 1;
  }
  return uVar1;
}
