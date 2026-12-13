// 功能：将调用转交给 __str2type。
// 名称：rtnl_link_str2carrier
// 地址：0x2f3c8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_str2carrier(undefined4 param_1)

{
  __str2type(param_1,&DAT_0006ee98,2);
  return;
}
