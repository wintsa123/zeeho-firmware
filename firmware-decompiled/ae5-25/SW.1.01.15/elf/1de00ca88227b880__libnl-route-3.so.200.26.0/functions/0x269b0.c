// 功能：实现 _INIT_55：初始化、分配或创建对象并建立所需关联；调用 rtnl_tc_register，操作全局量 DAT_000724e4、DAT_00072518。
// 名称：_INIT_55
// 地址：0x269b0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_55(void)

{
  rtnl_tc_register(&DAT_000724e4);
  rtnl_tc_register(&DAT_00072518);
  return;
}
