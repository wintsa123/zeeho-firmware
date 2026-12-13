// 功能：将调用转交给 __str2type。
// 名称：rtnl_tc_str2stat
// 地址：0x4bb58
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_str2stat(undefined4 param_1)

{
  __str2type(param_1,&DAT_0006fc60,9);
  return;
}
