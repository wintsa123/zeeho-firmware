// 功能：将调用转交给 __flags2str，不传入参数。
// 名称：rtnl_neigh_state2str
// 地址：0x41110
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neigh_state2str(void)

{
  __flags2str();
  return;
}
