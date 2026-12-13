// 功能：将调用转交给 rtnl_tc_unregister。
// 名称：_FINI_5
// 地址：0x2625c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_5(void)

{
  rtnl_tc_unregister(&DAT_0007097c);
  return;
}
