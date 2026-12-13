// 功能：将调用转交给 rtnl_tc_register。
// 名称：_INIT_3
// 地址：0x26610
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  rtnl_tc_register(0x708c0);
  return;
}
