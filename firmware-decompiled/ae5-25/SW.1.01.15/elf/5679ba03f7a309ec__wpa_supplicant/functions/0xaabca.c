// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000aabca
// 地址：0xaabca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000aabca(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = (*(byte *)(param_1 + 0x274) & 0x1f) >> 4;
  }
  return uVar1;
}
