// 功能：实现 rtnl_htb_set_rate：设置、写入或发送数据；操作全局量 LAB_000251e0。
// 名称：rtnl_htb_set_rate
// 地址：0x4551c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_htb_set_rate(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_000251e0)(param_1,param_2,param_2,0);
  return;
}
