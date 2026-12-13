// 功能：功能未能确认；可见对 rtnl_is_locked、synchronize_sched 的调用。
// 名称：synchronize_net
// 地址：0xc0624520
// 组件：Linux
// 反编译器：Ghidra 12.2

void synchronize_net(void)

{
  rtnl_is_locked();
  synchronize_sched();
  return;
}
