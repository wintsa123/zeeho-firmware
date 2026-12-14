// 功能：实现 _INIT_51：初始化、分配或创建对象并建立所需关联；调用 rtnl_tc_register，操作全局量 DAT_000722ec。
// 名称：_INIT_51
// 地址：0x26950
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_51(void)

{
  rtnl_tc_register(&DAT_000722ec);
  rtnl_tc_register(0x72320);
  return;
}
