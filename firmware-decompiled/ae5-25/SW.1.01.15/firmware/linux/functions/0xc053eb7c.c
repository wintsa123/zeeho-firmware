// 功能：功能未能确认。
// 名称：__sw_hweight16
// 地址：0xc053eb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __sw_hweight16(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - (param_1 >> 1 & 0x5555);
  uVar1 = (param_1 >> 2 & 0x3333) + (param_1 & 0x3333);
  uVar1 = uVar1 + (uVar1 >> 4) & 0xf0f;
  return uVar1 + (uVar1 >> 8) & 0xff;
}
