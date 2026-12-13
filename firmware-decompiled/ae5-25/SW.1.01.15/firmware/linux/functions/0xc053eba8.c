// 功能：功能未能确认。
// 名称：__sw_hweight8
// 地址：0xc053eba8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __sw_hweight8(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - (param_1 >> 1 & 0x55);
  uVar1 = (param_1 >> 2 & 0x33) + (param_1 & 0x33);
  return uVar1 + (uVar1 >> 4) & 0xf;
}
