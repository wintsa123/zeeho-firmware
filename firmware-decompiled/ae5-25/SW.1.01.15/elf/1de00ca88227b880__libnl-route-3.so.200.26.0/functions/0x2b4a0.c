// 功能：将调用转交给 rtnl_ematch_data，不传入参数。
// 名称：rtnl_ematch_cmp_get
// 地址：0x2b4a0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_cmp_get(void)

{
  rtnl_ematch_data();
  return;
}
