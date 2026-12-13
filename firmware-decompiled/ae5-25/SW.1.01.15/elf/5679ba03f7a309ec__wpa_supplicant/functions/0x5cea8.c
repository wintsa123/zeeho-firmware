// 功能：功能未能确认。
// 名称：FUN_0005cea8
// 地址：0x5cea8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0005cea8(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
