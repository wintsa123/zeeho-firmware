// 功能：实现 _INIT_36：初始化、分配或创建对象并建立所需关联；调用 rtnl_link_register_info，操作全局量 DAT_00071960。
// 名称：_INIT_36
// 地址：0x26850
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_36(void)

{
  rtnl_link_register_info(&DAT_00071960);
  rtnl_link_register_info(0x71994);
  return;
}
