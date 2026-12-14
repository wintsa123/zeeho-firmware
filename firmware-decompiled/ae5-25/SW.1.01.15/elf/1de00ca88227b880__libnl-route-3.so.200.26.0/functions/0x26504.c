// 功能：实现 _FINI_48：处理相关业务逻辑；调用 rtnl_tc_unregister，操作全局量 DAT_00072444、DAT_00072478。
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
