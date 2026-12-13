// 功能：将调用转交给 __type2str，不传入参数。
// 名称：rtnl_link_inet_devconf2str
// 地址：0x32e18
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_inet_devconf2str(void)

{
  __type2str();
  return;
}
