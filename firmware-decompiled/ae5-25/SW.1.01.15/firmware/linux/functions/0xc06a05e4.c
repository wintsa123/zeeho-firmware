// 功能：功能未能确认；可见对 rtnl_lock、addrconf_verify_rtnl 的调用。
// 名称：addrconf_verify_work
// 地址：0xc06a05e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_verify_work(void)

{
  rtnl_lock();
  addrconf_verify_rtnl();
  rtnl_unlock();
  return;
}
