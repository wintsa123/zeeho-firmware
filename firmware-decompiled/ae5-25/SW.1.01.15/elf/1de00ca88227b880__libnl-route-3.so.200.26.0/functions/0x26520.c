// 功能：功能未能确认；可见对 rtnl_tc_unregister 的调用。
// 名称：_FINI_49
// 地址：0x26520
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_49(void)

{
  rtnl_tc_unregister(&DAT_000724e4);
  rtnl_tc_unregister(&DAT_00072518);
  return;
}
