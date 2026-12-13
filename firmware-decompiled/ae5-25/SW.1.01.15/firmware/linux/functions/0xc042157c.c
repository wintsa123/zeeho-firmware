// 功能：功能未能确认；中断管理的退出路径（irq_exit），调用 warn_slowpath_null、__do_softirq、idle_cpu。
// 名称：irq_exit
// 地址：0xc042157c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc042161a) */
/* WARNING: Removing unreachable block (ram,0xc0421620) */
/* WARNING: Removing unreachable block (ram,0xc0421606) */
/* WARNING: Removing unreachable block (ram,0xc042160c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void irq_exit(void)

{
  int iVar1;
  undefined4 in_r3;
  uint uVar2;
  int *piVar3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  if (DAT_c08346d2 == '\0') {
    DAT_c08346d2 = '\x01';
    warn_slowpath_null("kernel/softirq.c",0x193);
  }
  uVar2 = (uint)&uStack_8 & 0xffffe000;
  *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + -0x10000;
  if ((((*(uint *)(uVar2 + 4) & 0x1fff00) == 0) && (_DAT_c0838000 != 0)) && (DAT_c080088c == '\0'))
  {
    __do_softirq();
  }
  iVar1 = idle_cpu(0);
  if (((iVar1 == 0) || (piVar3 = (int *)((uint)&uStack_8 & 0xffffe000), *piVar3 << 0x1e < 0)) ||
     ((piVar3[1] & 0x1fff00U) != 0)) {
    return;
  }
  tick_nohz_irq_exit();
  return;
}
