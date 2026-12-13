// 功能：功能未能确认；可见对 warn_slowpath_null、task_clear_jobctl_pending 的调用。
// 名称：task_participate_group_stop
// 地址：0xc04252bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 task_participate_group_stop(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(uint *)(param_1 + 0x1a8);
  iVar3 = *(int *)(param_1 + 0x338);
  if ((-1 < (int)(uVar1 << 0xe)) && (DAT_c08346d4 == '\0')) {
    DAT_c08346d4 = '\x01';
    warn_slowpath_null("kernel/signal.c",0x159);
  }
  task_clear_jobctl_pending(param_1,0x20000);
  if ((uVar1 & 0x40000) == 0) {
    return 0;
  }
  if (*(int *)(iVar3 + 0x3c) == 0) {
    if (DAT_c08346d5 != '\0') goto LAB_c04252f6;
    DAT_c08346d5 = '\x01';
    warn_slowpath_null("kernel/signal.c",0x160);
    iVar2 = *(int *)(iVar3 + 0x3c);
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x3c) + -1;
    *(int *)(iVar3 + 0x3c) = iVar2;
  }
  if (iVar2 != 0) {
    return 0;
  }
LAB_c04252f6:
  uVar1 = *(uint *)(iVar3 + 0x40);
  if ((int)(uVar1 << 0x1f) < 0) {
    return 0;
  }
  if ((uVar1 & 0xc) != 0) {
    warn_slowpath_null("include/linux/sched.h",0x348);
    uVar1 = *(uint *)(iVar3 + 0x40);
  }
  *(uint *)(iVar3 + 0x40) = uVar1 & 0xffffffcc | 1;
  return 1;
}
