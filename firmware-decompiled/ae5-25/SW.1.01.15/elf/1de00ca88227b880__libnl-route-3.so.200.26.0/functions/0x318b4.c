// 功能：将调用转交给 __flags2str，不传入参数。
// 名称：rtnl_link_can_ctrlmode2str
// 地址：0x318b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_can_ctrlmode2str(void)

{
  __flags2str();
  return;
}
