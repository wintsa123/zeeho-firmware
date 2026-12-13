// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：pfifo_fast_reset
// 地址：0xc063d550
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfifo_fast_reset(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1;
  do {
    iVar1 = rtnl_is_locked();
    if (iVar1 == 0) {
      printk(&DAT_c0783e04,"include/net/sch_generic.h",0x2f9);
      dump_stack();
    }
    if (*(int *)(iVar2 + 0xcc) != 0) {
      rtnl_kfree_skbs(*(undefined4 *)(iVar2 + 0xc4),*(undefined4 *)(iVar2 + 200));
      *(undefined4 *)(iVar2 + 0xc4) = 0;
      *(undefined4 *)(iVar2 + 200) = 0;
      *(undefined4 *)(iVar2 + 0xcc) = 0;
    }
    iVar2 = iVar2 + 0xc;
  } while (iVar2 != param_1 + 0x24);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}
