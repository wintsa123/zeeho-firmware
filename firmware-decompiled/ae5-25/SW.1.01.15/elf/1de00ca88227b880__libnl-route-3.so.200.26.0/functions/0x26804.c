// 功能：功能未能确认；可见对 rtnl_link_register_info 的调用。
// 名称：_INIT_31
// 地址：0x26804
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_31(void)

{
  rtnl_link_register_info(&DAT_000716e0);
  rtnl_link_register_info(&DAT_00071714);
  return;
}
