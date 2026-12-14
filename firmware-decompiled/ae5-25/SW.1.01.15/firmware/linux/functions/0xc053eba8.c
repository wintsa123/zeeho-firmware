// 功能：软件实现 8 位 popcount：用 0x55/0x33/0x0f 掩码统计字节中的 1 位数。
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
