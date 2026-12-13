// 功能：功能未能确认；可见对 rtnl_tc_register 的调用。
// 名称：_INIT_60
// 地址：0x269fc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_60(void)

{
  rtnl_tc_register(&DAT_000726a4);
  rtnl_tc_register(0x726d8);
  return;
}
