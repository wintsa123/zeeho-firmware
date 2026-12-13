// 功能：功能未能确认；可见对 rtnl_tc_unregister 的调用。
// 名称：_FINI_48
// 地址：0x26504
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_48(void)

{
  rtnl_tc_unregister(&DAT_00072444);
  rtnl_tc_unregister(&DAT_00072478);
  return;
}
