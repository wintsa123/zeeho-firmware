// 功能：功能未能确认；可见对 rtnl_tc_register 的调用。
// 名称：_INIT_50
// 地址：0x26934
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_50(void)

{
  rtnl_tc_register(&DAT_00072260);
  rtnl_tc_register(&DAT_00072294);
  return;
}
