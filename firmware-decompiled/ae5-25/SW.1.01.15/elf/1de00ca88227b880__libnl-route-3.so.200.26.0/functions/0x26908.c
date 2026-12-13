// 功能：功能未能确认；可见对 rtnl_tc_type_register、nl_cache_mngt_register 的调用。
// 名称：_INIT_48
// 地址：0x26908
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_48(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  rtnl_tc_type_register(&DAT_000721e8);
  nl_cache_mngt_register(&DAT_0007215c,extraout_r1,extraout_r2,in_r3);
  return;
}
