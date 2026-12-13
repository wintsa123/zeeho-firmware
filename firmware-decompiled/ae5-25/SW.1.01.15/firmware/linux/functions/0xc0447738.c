// 功能：功能未能确认；可见对 warn_slowpath_null、sample_to_timespec 的调用。
// 名称：posix_cpu_timer_get
// 地址：0xc0447738
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_cpu_timer_get(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auStack_2c [4];
  uint uStack_28;
  uint uStack_24;

  iVar3 = *(int *)(param_1 + 0x58);
  iVar1 = param_2;
  if ((iVar3 == 0) && (DAT_c083472a == '\0')) {
    DAT_c083472a = '\x01';
    warn_slowpath_null("kernel/time/posix-cpu-timers.c",0x2e7);
    iVar1 = extraout_r1_01;
  }
  sample_to_timespec(*(undefined4 *)(param_1 + 0x10),iVar1,*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x54),param_2);
  if (*(int *)(param_1 + 0x4c) == 0 && *(int *)(param_1 + 0x48) == 0) {
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x10) << 0x1d < 0) {
    cpu_clock_sample(*(int *)(param_1 + 0x10),iVar3,&uStack_28);
    uVar2 = extraout_r1_00;
  }
  else {
    iVar1 = __lock_task_sighand(iVar3,auStack_2c);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      sample_to_timespec(*(undefined4 *)(param_1 + 0x10));
      return;
    }
    cpu_timer_sample_group(*(undefined4 *)(param_1 + 0x10),iVar3,&uStack_28);
    uVar2 = extraout_r1;
  }
  uVar4 = *(uint *)(param_1 + 0x48);
  uVar5 = *(uint *)(param_1 + 0x4c);
  bVar6 = uVar5 <= uStack_24;
  if (uStack_24 == uVar5) {
    bVar6 = uVar4 <= uStack_28;
  }
  if (bVar6) {
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 1;
    return;
  }
  sample_to_timespec(*(undefined4 *)(param_1 + 0x10),uVar2,uVar4 - uStack_28,
                     (uVar5 - uStack_24) - (uint)(uVar4 < uStack_28),param_2 + 8);
  return;
}
