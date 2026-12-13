// 功能：将调用转交给 rtnl_link_unregister_info。
// 名称：_FINI_20
// 地址：0x26348
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_20(void)

{
  rtnl_link_unregister_info(0x713d4);
  return;
}
