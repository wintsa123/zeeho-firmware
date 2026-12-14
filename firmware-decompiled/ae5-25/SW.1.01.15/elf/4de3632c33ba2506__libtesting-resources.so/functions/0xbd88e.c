// 功能：切取整数低 N 位的测试辅助函数：返回 *param_1 的低 param_2 位并把原值右移 param_2 位写回。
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
