// 功能：返回表达式 param_2 + 3U & 0xfffffffc 的值。
// 名称：mmc_align_data_size
// 地址：0x10148
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_align_data_size(undefined4 param_1,int param_2)

{
  return param_2 + 3U & 0xfffffffc;
}
