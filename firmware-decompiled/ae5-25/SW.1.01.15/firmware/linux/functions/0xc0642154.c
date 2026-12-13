// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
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
