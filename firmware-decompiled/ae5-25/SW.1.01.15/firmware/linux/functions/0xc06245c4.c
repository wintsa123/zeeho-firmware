// 功能：向 netdevice 通知链投递事件与 netdev_notifier_info 信息块，调用 raw_notifier_call_chain 返回结果，未持 RTNL 时打印位置告警并转储调用栈。
// 名称：call_netdevice_notifiers_info
// 地址：0xc06245c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void call_netdevice_notifiers_info(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x66d);
    dump_stack();
  }
  *param_3 = param_2;
  raw_notifier_call_chain(0xc084c08c,param_1,param_3);
  return;
}
