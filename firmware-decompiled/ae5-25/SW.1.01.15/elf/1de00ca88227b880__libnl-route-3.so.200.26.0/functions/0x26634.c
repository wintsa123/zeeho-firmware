// 功能：将调用转交给 rtnl_tc_register。
// 名称：_INIT_6
// 地址：0x26634
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_6(void)

{
  rtnl_tc_register(0x709dc);
  return;
}
