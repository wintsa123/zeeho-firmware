// 功能：将调用转交给 __str2type。
// 名称：rtnl_route_str2metric
// 地址：0x4a678
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_str2metric(undefined4 param_1)

{
  __str2type(param_1,&DAT_0006f9b0,0xd);
  return;
}
