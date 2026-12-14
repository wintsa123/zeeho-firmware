// 功能：实现 _FINI_26：处理相关业务逻辑；调用 rtnl_link_unregister_info，操作全局量 DAT_000716e0、DAT_00071714。
// 名称：_FINI_26
// 地址：0x26390
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_26(void)

{
  rtnl_link_unregister_info(&DAT_000716e0);
  rtnl_link_unregister_info(&DAT_00071714);
  return;
}
