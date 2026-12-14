// 功能：netlink socket 析构：释放 dump 会话相关 skb 与模块引用，清空接收队列，并检查 rmem 与订阅计数是否存在泄漏（异常时打印警告）。
// 名称：netlink_sock_destruct
// 地址：0xc06460fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_sock_destruct(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x1f5) != '\0') {
    if (*(code **)(param_1 + 0x20c) != (code *)0x0) {
      (**(code **)(param_1 + 0x20c))(param_1 + 0x1fc);
    }
    module_put(*(undefined4 *)(param_1 + 0x214));
    kfree_skb(*(undefined4 *)(param_1 + 0x1fc));
  }
  skb_queue_purge(param_1 + 0x7c);
  if (-1 < *(int *)(param_1 + 0x50) << 0x1f) {
    printk(&DAT_c0785a30,param_1);
    return;
  }
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar1 = *(int *)(param_1 + 200);
  }
  else {
    warn_slowpath_null("net/netlink/af_netlink.c",0x181);
    iVar1 = *(int *)(param_1 + 200);
  }
  if (iVar1 != 0) {
    warn_slowpath_null("net/netlink/af_netlink.c",0x182);
  }
  if (*(int *)(param_1 + 0x1e0) == 0) {
    return;
  }
  warn_slowpath_null("net/netlink/af_netlink.c",0x183);
  return;
}
