// 功能：功能未能确认；可见对 find_process_by_pid_part_0、find_task_by_vpid 的调用。
// 名称：sys_sched_rr_get_interval
// 地址：0xc0434fa8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sched_rr_get_interval(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;

  if (param_1 < 0) {
    return 0xffffffea;
  }
  if (param_1 == 0) {
    iVar1 = find_process_by_pid_part_0();
  }
  else {
    iVar1 = find_task_by_vpid();
  }
  if (iVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    while (disableIRQinterrupts(), *(int *)(iVar1 + 0x14) == 2) {
      do {
      } while (*(int *)(iVar1 + 0x14) == 2);
    }
    pcVar3 = *(code **)(*(int *)(iVar1 + 0x28) + 0x3c);
    uVar2 = 0;
    if (pcVar3 != (code *)0x0) {
      uVar2 = (*pcVar3)(&DAT_c0809868);
    }
    jiffies_to_timespec64(uVar2,auStack_20);
    uStack_28 = auStack_20[0];
    uStack_24 = uStack_18;
    uVar4 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar4) {
      uVar4 = 0;
    }
    if ((uVar4 == 0) && (iVar1 = arm_copy_to_user(param_2,&uStack_28,8), iVar1 == 0)) {
      return 0;
    }
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
