// 功能：ptrace 停止任务：设置退出码与 siginfo，处理 group stop 参与、清理 jobctl 位，通知父进程后调度等待 tracer 继续。
// 名称：ptrace_stop
// 地址：0xc0425c60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ptrace_stop(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_98 [128];

  uVar3 = (uint)(auStack_98 + 0x80) & 0xffffe000;
  **(undefined4 **)(uVar3 + 0xc) = 0x88;
  *(int *)(*(int *)(uVar3 + 0xc) + 0x3b0) = param_4;
  *(undefined4 *)(*(int *)(uVar3 + 0xc) + 0x19c) = param_1;
  iVar1 = *(int *)(uVar3 + 0xc);
  if (param_2 == 0x40005) {
    iVar4 = 0;
    if ((*(uint *)(iVar1 + 0x1a8) & 0x20000) != 0) {
      iVar4 = task_participate_group_stop();
      iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    }
  }
  else {
    iVar4 = 0;
  }
  task_clear_jobctl_pending(iVar1,0x80000);
  if ((param_4 != 0) && (*(int *)(param_4 + 8) >> 8 == 0x80)) {
    task_clear_jobctl_pending
              (*(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc),0x100000);
  }
  iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  if ((int)(*(uint *)(iVar1 + 0x1a8) << 10) < 0) {
    *(uint *)(iVar1 + 0x1a8) = *(uint *)(iVar1 + 0x1a8) & 0xffdfffff;
    wake_up_bit(iVar1 + 0x1a8,0x15);
  }
  enableIRQinterrupts();
  puVar2 = *(undefined4 **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  if ((puVar2[4] == 0) ||
     ((*(int *)(puVar2[0x5e] + 0x17c) != 0 && (puVar2[0x5e] == *(int *)(puVar2[0x7d] + 0x178))))) {
    if (iVar4 != 0) {
      do_notify_parent_cldstop(puVar2,0,param_2);
      puVar2 = *(undefined4 **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    }
    *puVar2 = 0;
    if (param_3 != 0) {
      *(undefined4 *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x19c) = 0;
    }
  }
  else {
    do_notify_parent_cldstop(puVar2,1,param_2);
    if ((iVar4 != 0) &&
       (iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc),
       *(int *)(*(int *)(iVar1 + 0x1f0) + 0x338) != *(int *)(*(int *)(iVar1 + 500) + 0x338))) {
      do_notify_parent_cldstop(iVar1,0,param_2);
    }
    iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x40000000;
    schedule();
    iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xbfffffff;
    if ((_DAT_c083fdc0 != 0) &&
       (iVar1 = freezing_slow_path(*(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc)),
       iVar1 != 0)) {
      __refrigerator(0);
    }
  }
  disableIRQinterrupts();
  uVar3 = (uint)(auStack_98 + 0x80) & 0xffffe000;
  *(undefined4 *)(*(int *)(uVar3 + 0xc) + 0x3b0) = 0;
  *(uint *)(*(int *)(uVar3 + 0xc) + 0x1a8) = *(uint *)(*(int *)(uVar3 + 0xc) + 0x1a8) & 0xffbfffff;
  recalc_sigpending_tsk(*(undefined4 *)(uVar3 + 0xc));
  return;
}
