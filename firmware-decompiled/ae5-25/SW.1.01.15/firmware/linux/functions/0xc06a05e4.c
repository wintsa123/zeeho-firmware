// 功能：地址校验延迟工作的入口：获取 RTNL 锁后调用 addrconf_verify_rtnl 执行校验并释放锁。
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
