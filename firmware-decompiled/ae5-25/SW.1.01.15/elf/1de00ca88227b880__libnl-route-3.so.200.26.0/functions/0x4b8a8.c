// 功能：将调用转交给 FUN_0004b1b8。
// 名称：rtnl_rule_set_dport_range
// 地址：0x4b8a8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_rule_set_dport_range(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0004b1b8(param_1 + 0x78,param_1 + 0x7a,param_2,param_3,0x40000,0,param_1 + 0x20);
  return;
}
