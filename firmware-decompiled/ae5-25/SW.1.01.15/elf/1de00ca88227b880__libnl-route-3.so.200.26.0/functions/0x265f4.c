// 功能：功能未能确认；可见对 rtnl_tc_type_register、nl_cache_mngt_register 的调用。
// 名称：_INIT_2
// 地址：0x265f4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  rtnl_tc_type_register(&DAT_00070800);
  nl_cache_mngt_register(&DAT_00070814);
  return;
}
