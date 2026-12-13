// 功能：将调用转交给 rtnl_tc_set_handle。
// 名称：rtnl_u32_set_handle
// 地址：0x2c410
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_u32_set_handle(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  rtnl_tc_set_handle(param_1,param_4 | param_3 << 0xc | param_2 << 0x14);
  return;
}
