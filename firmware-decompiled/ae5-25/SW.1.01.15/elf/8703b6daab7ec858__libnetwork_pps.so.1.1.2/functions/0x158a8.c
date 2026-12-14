// 功能：实现 stop：清理、释放相关资源或注销对象；调用 network_pps::NetEventSubscriberImpl::stop、FUN_000157c4、splus_pps::Subscriber::self、FUN_00014750，使用字符串 "NetEventSubscriber"，并访问全局量 DAT_00016a1d，返回处理结果。
// 名称：stop
// 地址：0x158a8
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::stop() */

void network_pps::NetEventSubscriberImpl::stop(void)

{
  int *piVar1;
  undefined1 auStack_20 [24];

  FUN_000157c4(auStack_20,"NetEventSubscriber","NetEventSubscriber",&DAT_00016a1d,0);
  piVar1 = (int *)splus_pps::Subscriber::self();
  (**(code **)(*piVar1 + 4))();
  FUN_00014750(auStack_20);
  return;
}
