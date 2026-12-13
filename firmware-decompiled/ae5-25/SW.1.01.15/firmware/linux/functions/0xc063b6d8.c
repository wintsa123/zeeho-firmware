// 功能：将调用转交给 netstat_show_constprop_0。
// 名称：multicast_show
// 地址：0xc063b6d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void multicast_show(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  netstat_show_constprop_0(param_1,param_3,0x40);
  return;
}
