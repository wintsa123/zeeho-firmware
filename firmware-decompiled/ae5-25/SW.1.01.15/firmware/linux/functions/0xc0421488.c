// 功能：按参数启用本地 bottom-half 并恢复 preempt_count，若存在挂起软中断则调用 do_softirq.part.0。
// 名称：__local_bh_enable_ip
// 地址：0xc0421488
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __local_bh_enable_ip(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_10;

  uStack_10 = param_4;
  if (((*(uint *)(((uint)&uStack_10 & 0xffffe000) + 4) & 0xf0000) != 0) && (DAT_c08346d1 == '\0')) {
    DAT_c08346d1 = '\x01';
    warn_slowpath_null("kernel/softirq.c",0xa5);
  }
  uVar1 = (uint)&uStack_10 & 0xffffe000;
  *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) - (param_2 + -1);
  if ((((*(uint *)(uVar1 + 4) & 0x1fff00) == 0) && (_DAT_c0838000 != 0)) &&
     ((*(uint *)(uVar1 + 4) & 0x1fff00) == 0)) {
    do_softirq_part_0();
  }
  uVar1 = (uint)&uStack_10 & 0xffffe000;
  *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + -1;
  return;
}
