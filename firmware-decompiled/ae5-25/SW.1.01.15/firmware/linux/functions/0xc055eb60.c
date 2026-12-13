// 功能：功能未能确认。
// 名称：conv_8bit_to_uni
// 地址：0xc055eb60
// 组件：Linux
// 反编译器：Ghidra 12.2

uint conv_8bit_to_uni(uint param_1)

{
  if ((uint)*(ushort *)(&DAT_c081dc68 + (param_1 + 0x300) * 2) != (param_1 | 0xf000)) {
    param_1 = (uint)*(ushort *)(&DAT_c081dc68 + (param_1 + 0x300) * 2);
  }
  return param_1;
}
