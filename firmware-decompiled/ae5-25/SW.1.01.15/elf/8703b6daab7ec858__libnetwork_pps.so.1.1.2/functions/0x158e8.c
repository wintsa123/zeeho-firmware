// 功能：功能未能确认；可见对 splus_pps::Subscriber::self 的调用。
// 名称：start
// 地址：0x158e8
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::start() */

void network_pps::NetEventSubscriberImpl::start(void)

{
  undefined4 *puVar1;
  undefined1 auStack_20 [24];

  FUN_000157c4(auStack_20,"NetEventSubscriber","NetEventSubscriber","start",0);
  puVar1 = (undefined4 *)splus_pps::Subscriber::self();
  (**(code **)*puVar1)();
  FUN_00014750(auStack_20);
  return;
}
