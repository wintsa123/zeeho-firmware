// 功能：实现 _INIT_31：初始化、分配或创建对象并建立所需关联；调用 rtnl_link_register_info，操作全局量 DAT_000716e0、DAT_00071714。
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
