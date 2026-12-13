// 功能：功能未能确认；可见对 __msecs_to_jiffies、queue_delayed_work_on 的调用。
// 名称：wb_wakeup_delayed
// 地址：0xc0475468
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wb_wakeup_delayed(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  uVar1 = __msecs_to_jiffies(5000);
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 4) << 0x1f < 0) {
    queue_delayed_work_on(1,_DAT_c0842468,param_1 + 0x8c,uVar1);
    __local_bh_enable_ip(0xc0475498,0x200);
    return;
  }
  __local_bh_enable_ip(0xc0475498,0x200);
  return;
}
