// 功能：将调用转交给 single_open。
// 名称：bdi_debug_stats_open
// 地址：0xc0474f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdi_debug_stats_open(int param_1,undefined4 param_2)

{
  single_open(param_2,0xc0474fb1,*(undefined4 *)(param_1 + 0x120));
  return;
}
