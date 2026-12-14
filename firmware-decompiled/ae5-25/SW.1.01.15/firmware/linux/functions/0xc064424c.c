// 功能：销毁 HTB qdisc：取消 watchdog work 与类定时器，遍历类哈希表销毁每个类（释放子 qdisc/过滤器/估算器），再销毁类哈希并释放 qdisc。
// 名称：htb_destroy
// 地址：0xc064424c
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_destroy(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  cancel_work_sync(param_1 + 0xe4);
  qdisc_watchdog_cancel(param_1 + 0x108);
  tcf_destroy_chain(param_1 + 0xd8);
  uVar1 = *(uint *)(param_1 + 0xc4);
  if (uVar1 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc0) + uVar3 * 4);
      if ((iVar2 != 0) && (iVar2 = iVar2 + -4, iVar2 != 0)) {
        do {
          tcf_destroy_chain(iVar2 + 0x50);
          if (*(int *)(iVar2 + 4) == 0) break;
          iVar2 = *(int *)(iVar2 + 4) + -4;
        } while (iVar2 != 0);
        uVar1 = *(uint *)(param_1 + 0xc4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
    if (uVar1 != 0) {
      uVar3 = 0;
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0xc0) + uVar3 * 4);
        if ((iVar2 != 0) && (iVar2 = iVar2 + -4, iVar2 != 0)) {
          do {
            iVar2 = *(int *)(iVar2 + 4);
            htb_destroy_class_constprop_0();
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -4;
          } while (iVar2 != 0);
          uVar1 = *(uint *)(param_1 + 0xc4);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  qdisc_class_hash_destroy(param_1 + 0xc0);
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"include/net/sch_generic.h",0x2f9);
    dump_stack();
  }
  if (*(int *)(param_1 + 0xfc) == 0) {
    return;
  }
  rtnl_kfree_skbs(*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return;
}
