// 功能：子进程退出时通知父进程：校验任务状态，按跟踪关系和退出码决定发送 SIGCHLD 或继续通知调试器，填充 siginfo 与累计 cputime，调用 __send_signal_constprop_0 并唤醒父进程。
// 名称：do_notify_parent
// 地址：0xc042651c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_notify_parent(uint *param_1,int param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_c8;
  int iStack_c4;
  uint uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int aiStack_a8 [4];
  int iStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;

  if (param_2 == -1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04266c6);
    (*pcVar1)();
  }
  if ((*param_1 & 0xc) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04266c8);
    (*pcVar1)();
  }
  if ((param_1[4] == 0) &&
     (((uint *)param_1[0x82] != param_1 || ((uint *)param_1[0x90] != param_1 + 0x90)))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04266e0);
    (*pcVar1)();
  }
  if (param_2 == 0x11) {
    uStack_bc = 1;
  }
  else {
    bVar11 = param_1[0xdf] != *(uint *)(param_1[0x7d] + 0x380);
    if (bVar11) {
      param_2 = 0x11;
    }
    uStack_bc = (uint)bVar11;
  }
  aiStack_a8[1] = 0;
  aiStack_a8[0] = param_2;
  uVar5 = task_active_pid_ns(param_1[0x7d]);
  aiStack_a8[3] = __task_pid_nr_ns(param_1,0,uVar5);
  iStack_98 = *(int *)(param_1[0xc1] + 4);
  if (iStack_98 == -1) {
    iStack_98 = 0xfffe;
  }
  task_cputime(param_1,&uStack_b8,&uStack_b0);
  uVar6 = param_1[0xce];
  uVar10 = param_1[0x67];
  uVar7 = *(uint *)(uVar6 + 0x128) + uStack_b8;
  uVar8 = *(int *)(uVar6 + 300) + iStack_b4 + (uint)CARRY4(*(uint *)(uVar6 + 0x128),uStack_b8);
  uVar2 = (ulonglong)uVar7 * 0xd6bf94d5 + ((ulonglong)uVar7 * 0xe57a42bd >> 0x20);
  uVar7 = (uint)(uVar2 >> 0x20);
  uVar9 = (uint)((ulonglong)uVar8 * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20);
  lVar3 = (ulonglong)uVar8 * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar7),uVar9 + uVar7);
  uVar7 = *(uint *)(uVar6 + 0x130) + uStack_b0;
  uVar6 = *(int *)(uVar6 + 0x134) + iStack_ac + (uint)CARRY4(*(uint *)(uVar6 + 0x130),uStack_b0);
  uStack_c8 = (uint)lVar3;
  uVar2 = (ulonglong)uVar7 * 0xd6bf94d5 + ((ulonglong)uVar7 * 0xe57a42bd >> 0x20);
  uVar7 = (uint)(uVar2 >> 0x20);
  uVar8 = (uint)((ulonglong)uVar6 * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20);
  lVar4 = (ulonglong)uVar6 * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar8,uVar7),uVar8 + uVar7);
  iStack_c4 = (int)((ulonglong)lVar3 >> 0x20);
  uStack_8c = (uint)lVar4 >> 0x17 | (int)((ulonglong)lVar4 >> 0x20) << 9;
  uStack_90 = uStack_c8 >> 0x17 | iStack_c4 << 9;
  uStack_94 = uVar10 & 0x7f;
  if ((uVar10 & 0x80) == 0) {
    if (uStack_94 == 0) {
      uStack_94 = (int)uVar10 >> 8;
      aiStack_a8[2] = 0x40001;
    }
    else {
      aiStack_a8[2] = 0x40002;
    }
  }
  else {
    aiStack_a8[2] = 0x40003;
  }
  disableIRQinterrupts();
  if (param_1[4] != 0) {
    uStack_bc = 0;
  }
  if (uStack_bc == 0) {
    if (0x3f < param_2 - 1U) goto LAB_c042666c;
  }
  else {
    if (*(int *)(*(int *)(param_1[0x7d] + 0x33c) + 0x144) == 1) goto LAB_c042666c;
    param_2 = 0x11;
    uStack_bc = (*(uint *)(*(int *)(param_1[0x7d] + 0x33c) + 0x148) & 3) >> 1;
  }
  __send_signal_constprop_0(param_2,aiStack_a8,param_1[0x7d],1);
LAB_c042666c:
  __wake_up_parent(param_1,param_1[0x7d]);
  return uStack_bc;
}
