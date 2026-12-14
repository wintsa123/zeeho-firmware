// 功能：软件实现 16 位 popcount：用 16 位掩码 0x5555/0x3333/0x0f0f 并行统计置位数。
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
