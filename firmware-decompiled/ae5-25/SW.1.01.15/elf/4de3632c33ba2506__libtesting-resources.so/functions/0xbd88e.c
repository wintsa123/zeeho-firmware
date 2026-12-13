// 功能：功能未能确认。
// 名称：ChopLowBits
// 地址：0xbd88e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ChopLowBits(unsigned int*, int) */

uint testing::internal::ChopLowBits(uint *param_1,int param_2)

{
  uint uVar1;

  uVar1 = *param_1;
  *param_1 = *param_1 >> (param_2 & 0xffU);
  return ~(-1 << (param_2 & 0xffU)) & uVar1;
}
