// 功能：重置 qdisc 队列：在 RTNL 锁下，若 qlen 为 0 仅清零 backlog，否则调用 rtnl_kfree_skbs 释放队列全部 skb，并清零队头、队尾、qlen 和 backlog。
// 名称：qdisc_reset_queue
// 地址：0xc0642154
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_reset_queue(int param_1)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"include/net/sch_generic.h",0x2f9);
    dump_stack();
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    return;
  }
  rtnl_kfree_skbs(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}
