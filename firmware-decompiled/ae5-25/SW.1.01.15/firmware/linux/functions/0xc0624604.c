// 功能：在栈上组装包含设备指针的 netdev_notifier_info，再委派 call_netdevice_notifiers_info 广播指定 netdevice 事件。
// 名称：call_netdevice_notifiers
// 地址：0xc0624604
// 组件：Linux
// 反编译器：Ghidra 12.2

void call_netdevice_notifiers(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_c [8];

  call_netdevice_notifiers_info(param_1,param_2,auStack_c);
  return;
}
