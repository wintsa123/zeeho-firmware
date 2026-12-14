// 功能：重置 htb 调度器状态：遍历所有哈希桶的类，对叶子类重置其叶子 qdisc 并重置类链表/时间字段，对内部类清零等待树节点并恢复初始状态；取消看门狗定时器、释放队列中残留 skb，清零 qlen/backlog、直接队列统计与每优先级等待树，并重新初始化等待树链表头。
// 名称：htb_reset
// 地址：0xc0642580
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_reset(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  uVar1 = *(uint *)(param_1 + 0xc4);
  if (uVar1 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0xc0) + uVar4 * 4);
      if ((iVar3 != 0) && (iVar3 = iVar3 + -4, iVar3 != 0)) {
        do {
          if (*(int *)(iVar3 + 0x5c) == 0) {
            if (*(int *)(iVar3 + 0xd8) != 0) {
              qdisc_reset();
            }
            *(int *)(iVar3 + 0xb0) = iVar3 + 0xb0;
            *(int *)(iVar3 + 0xb4) = iVar3 + 0xb0;
            iVar2 = *(int *)(iVar3 + 4);
            *(undefined4 *)(iVar3 + 0x118) = 0;
            *(undefined4 *)(iVar3 + 0x11c) = 2;
          }
          else {
            __memzero(iVar3 + 0xb0,0x60);
            iVar2 = *(int *)(iVar3 + 4);
            *(undefined4 *)(iVar3 + 0x118) = 0;
            *(undefined4 *)(iVar3 + 0x11c) = 2;
          }
        } while ((iVar2 != 0) && (iVar3 = iVar2 + -4, iVar3 != 0));
        uVar1 = *(uint *)(param_1 + 0xc4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  qdisc_watchdog_cancel(param_1 + 0x108);
  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&DAT_c0783e04,"include/net/sch_generic.h",0x2f9);
    dump_stack();
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    rtnl_kfree_skbs(*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  __memzero(param_1 + 0x1f0,800);
  __memzero(param_1 + 0x1d0,0x20);
  iVar3 = param_1 + 0x150;
  do {
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    iVar3 = iVar3 + 8;
  } while (param_1 + 400 != iVar3);
  return;
}
