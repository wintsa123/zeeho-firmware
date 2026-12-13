// 功能：功能未能确认；可见对 rtnl_link_unregister_info 的调用。
// 名称：_FINI_31
// 地址：0x263dc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_31(void)

{
  rtnl_link_unregister_info(&DAT_00071960);
  rtnl_link_unregister_info(0x71994);
  return;
}
