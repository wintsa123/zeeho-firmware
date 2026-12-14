// 功能：子进程停止时向父进程发送 SIGCHLD：构造 siginfo（含 code/status、utime/stime），写入父进程信号队列并唤醒父进程等待队列。
// 名称：do_notify_parent_cldstop
// 地址：0xc0425b18
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_notify_parent_cldstop(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;

  if (param_2 == 0) {
    param_1 = *(int *)(param_1 + 0x208);
    iVar6 = *(int *)(param_1 + 0x1f0);
  }
  else {
    iVar6 = *(int *)(param_1 + 500);
  }
  uStack_a0 = 0x11;
  uStack_9c = 0;
  uVar4 = task_active_pid_ns(iVar6);
  uStack_94 = __task_pid_nr_ns(param_1,0,uVar4);
  iStack_90 = *(int *)(*(int *)(param_1 + 0x304) + 4);
  if (iStack_90 == -1) {
    iStack_90 = 0xfffe;
  }
  task_cputime(param_1,&uStack_b0,&uStack_a8);
  uVar2 = (ulonglong)uStack_b0 * 0xd6bf94d5 + ((ulonglong)uStack_b0 * 0xe57a42bd >> 0x20);
  uVar5 = (uint)(uVar2 >> 0x20);
  uVar7 = (uint)((ulonglong)uStack_ac * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20);
  lVar3 = (ulonglong)uStack_ac * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar5),uVar7 + uVar5)
  ;
  uStack_88 = (uint)lVar3 >> 0x17 | (int)((ulonglong)lVar3 >> 0x20) << 9;
  uVar2 = (ulonglong)uStack_a8 * 0xd6bf94d5 + ((ulonglong)uStack_a8 * 0xe57a42bd >> 0x20);
  uVar5 = (uint)(uVar2 >> 0x20);
  uVar7 = (uint)((ulonglong)uStack_a4 * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20);
  lVar3 = (ulonglong)uStack_a4 * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar5),uVar7 + uVar5)
  ;
  uStack_84 = (uint)lVar3 >> 0x17 | (int)((ulonglong)lVar3 >> 0x20) << 9;
  iStack_98 = param_3;
  if (param_3 == 0x40005) {
    uStack_8c = *(uint *)(*(int *)(param_1 + 0x338) + 0x30) & 0x7f;
  }
  else if (param_3 == 0x40006) {
    uStack_8c = 0x12;
  }
  else {
    if (param_3 != 0x40004) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0425bf4);
      (*pcVar1)();
    }
    uStack_8c = *(uint *)(param_1 + 0x19c) & 0x7f;
  }
  disableIRQinterrupts();
  if ((*(int *)(*(int *)(iVar6 + 0x33c) + 0x144) != 1) &&
     (-1 < *(int *)(*(int *)(iVar6 + 0x33c) + 0x148) << 0x1f)) {
    __send_signal_constprop_0(0x11,&uStack_a0,iVar6,1);
  }
  __wake_up_parent(param_1,iVar6);
  return;
}
