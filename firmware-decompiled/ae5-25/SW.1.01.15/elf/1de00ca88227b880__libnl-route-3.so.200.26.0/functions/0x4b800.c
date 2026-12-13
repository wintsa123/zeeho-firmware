// 功能：将调用转交给 FUN_0004b1b8。
// 名称：rtnl_rule_set_sport
// 地址：0x4b800
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_rule_set_sport(int param_1,undefined4 param_2)

{
  FUN_0004b1b8(param_1 + 0x74,param_1 + 0x76,param_2,param_2,0x20000,0,param_1 + 0x20);
  return;
}
