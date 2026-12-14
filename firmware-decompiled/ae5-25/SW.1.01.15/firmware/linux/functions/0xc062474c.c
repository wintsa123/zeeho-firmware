// 功能：在 RTNL 保护下发送邻居刷新通知，调用 netdevice 通知链广播 NETDEV_NOTIFY_PEERS 事件。
// 名称：netdev_notify_peers
// 地址：0xc062474c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_notify_peers(undefined4 param_1)

{
  undefined1 auStack_c [4];

  rtnl_lock();
  call_netdevice_notifiers_info(0x13,param_1,auStack_c);
  call_netdevice_notifiers_info(0x16,param_1,auStack_c);
  rtnl_unlock();
  return;
}
