// 功能：功能未能确认；可见对 rtnl_tc_register 的调用。
// 名称：_INIT_55
// 地址：0x269b0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_55(void)

{
  rtnl_tc_register(&DAT_000724e4);
  rtnl_tc_register(&DAT_00072518);
  return;
}
