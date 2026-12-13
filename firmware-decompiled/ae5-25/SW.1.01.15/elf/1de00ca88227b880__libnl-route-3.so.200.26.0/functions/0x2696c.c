// 功能：功能未能确认；可见对 rtnl_tc_register 的调用。
// 名称：_INIT_52
// 地址：0x2696c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_52(void)

{
  rtnl_tc_register(&DAT_00072354);
  rtnl_tc_register(0x72388);
  return;
}
