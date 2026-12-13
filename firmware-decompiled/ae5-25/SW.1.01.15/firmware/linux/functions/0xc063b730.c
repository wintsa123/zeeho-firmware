// 功能：将调用转交给 netstat_show_constprop_0。
// 名称：tx_heartbeat_errors_show
// 地址：0xc063b730
// 组件：Linux
// 反编译器：Ghidra 12.2

void tx_heartbeat_errors_show(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  netstat_show_constprop_0(param_1,param_3,0x98);
  return;
}
