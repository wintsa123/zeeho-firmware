// 功能：回收僵尸任务：刷新 proc、解除 ptrace、释放 POSIX CPU 定时器、把 utime/stime 累计到信号结构、清理 pid、sighand、信号队列，并通过 RCU 延迟释放 task_struct。
// 名称：release_task
// 地址：0xc041f890
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void release_task(int param_1)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 unaff_r11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  byte in_Q;
  uint in_cpsr;
  uint uVar16;
  longlong lVar17;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  while( true ) {
    piVar4 = (int *)(*(int *)(*(int *)(param_1 + 0x304) + 100) + 4);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar3 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar3);
    *piVar4 = *piVar4 + -1;
    proc_flush_task(param_1);
    disableIRQinterrupts();
    if (param_1 + 0x20c != *(int *)(param_1 + 0x20c)) break;
    uVar16 = in_cpsr;
    if (*(int *)(param_1 + 0x10) != 0) {
      __ptrace_unlink(param_1);
      uVar16 = in_cpsr;
    }
    if (param_1 + 0x214 != *(int *)(param_1 + 0x214)) break;
    iVar8 = *(int *)(param_1 + 0x338);
    iVar10 = *(int *)(param_1 + 0x1a0);
    uVar11 = *(undefined4 *)(param_1 + 0x33c);
    posix_cpu_timers_exit(param_1);
    if (iVar10 < 0) {
      if (*(int *)(param_1 + 0x224) == *(int *)(*(int *)(param_1 + 0x338) + 0x88)) {
        posix_cpu_timers_exit_group(param_1);
      }
      if ((0 < *(int *)(iVar8 + 0x34)) &&
         (iVar6 = *(int *)(iVar8 + 0x34) + -1, *(int *)(iVar8 + 0x34) = iVar6, iVar6 == 0)) {
        wake_up_process(*(undefined4 *)(iVar8 + 0x38));
      }
      if (param_1 == *(int *)(iVar8 + 0x1c)) {
        *(int *)(iVar8 + 0x1c) = *(int *)(param_1 + 0x240) + -0x240;
      }
    }
    else {
      posix_cpu_timers_exit_group(param_1);
      unaff_r11 = *(undefined4 *)(iVar8 + 0x120);
      *(undefined4 *)(iVar8 + 0x120) = 0;
    }
    task_cputime(param_1,&uStack_38,&uStack_30);
    *(int *)(iVar8 + 0x124) = *(int *)(iVar8 + 0x124) + 1;
    uVar7 = *(uint *)(iVar8 + 0x128);
    uVar5 = *(uint *)(iVar8 + 0x130);
    *(uint *)(iVar8 + 0x128) = uVar7 + uStack_38;
    *(uint *)(iVar8 + 300) = iStack_34 + *(int *)(iVar8 + 300) + (uint)CARRY4(uVar7,uStack_38);
    *(uint *)(iVar8 + 0x130) = uVar5 + uStack_30;
    *(uint *)(iVar8 + 0x134) = iStack_2c + *(int *)(iVar8 + 0x134) + (uint)CARRY4(uVar5,uStack_30);
    lVar17 = task_gtime(param_1);
    uVar7 = *(uint *)(iVar8 + 0x1a0);
    *(longlong *)(iVar8 + 0x148) = lVar17 + *(longlong *)(iVar8 + 0x148);
    *(int *)(iVar8 + 0x178) = *(int *)(iVar8 + 0x178) + *(int *)(param_1 + 0x2c8);
    *(int *)(iVar8 + 0x17c) = *(int *)(iVar8 + 0x17c) + *(int *)(param_1 + 0x2cc);
    *(int *)(iVar8 + 0x168) = *(int *)(iVar8 + 0x168) + *(int *)(param_1 + 0x2ac);
    *(int *)(iVar8 + 0x16c) = *(int *)(iVar8 + 0x16c) + *(int *)(param_1 + 0x2b0);
    *(uint *)(iVar8 + 0x188) =
         (*(uint *)(param_1 + 0x3d8) >> 9 | *(int *)(param_1 + 0x3dc) << 0x17) +
         *(int *)(iVar8 + 0x188);
    *(uint *)(iVar8 + 0x18c) =
         (*(uint *)(param_1 + 0x3e0) >> 9 | *(int *)(param_1 + 0x3e4) << 0x17) +
         *(int *)(iVar8 + 0x18c);
    uVar5 = *(uint *)(param_1 + 0x3b8);
    iVar6 = *(int *)(param_1 + 0x3bc);
    *(uint *)(iVar8 + 0x1a0) = uVar7 + uVar5;
    *(uint *)(iVar8 + 0x1a4) = *(int *)(iVar8 + 0x1a4) + iVar6 + (uint)CARRY4(uVar7,uVar5);
    uVar7 = *(uint *)(iVar8 + 0x1a8);
    uVar5 = *(uint *)(param_1 + 0x3c0);
    iVar6 = *(int *)(param_1 + 0x3c4);
    *(uint *)(iVar8 + 0x1a8) = uVar7 + uVar5;
    uVar9 = *(uint *)(iVar8 + 0x1b0);
    *(uint *)(iVar8 + 0x1ac) = *(int *)(iVar8 + 0x1ac) + iVar6 + (uint)CARRY4(uVar7,uVar5);
    uVar5 = *(uint *)(param_1 + 0x3c8);
    iVar6 = *(int *)(param_1 + 0x3cc);
    *(uint *)(iVar8 + 0x1b0) = uVar9 + uVar5;
    uVar7 = *(uint *)(iVar8 + 0x1b8);
    *(uint *)(iVar8 + 0x1b4) = *(int *)(iVar8 + 0x1b4) + iVar6 + (uint)CARRY4(uVar9,uVar5);
    uVar5 = *(uint *)(param_1 + 0x3d0);
    iVar6 = *(int *)(param_1 + 0x3d4);
    *(uint *)(iVar8 + 0x1b8) = uVar7 + uVar5;
    uVar9 = *(uint *)(iVar8 + 0x1c0);
    *(uint *)(iVar8 + 0x1bc) = *(int *)(iVar8 + 0x1bc) + iVar6 + (uint)CARRY4(uVar7,uVar5);
    uVar5 = *(uint *)(param_1 + 0x3d8);
    iVar6 = *(int *)(param_1 + 0x3dc);
    *(uint *)(iVar8 + 0x1c0) = uVar9 + uVar5;
    uVar7 = *(uint *)(iVar8 + 0x1c8);
    *(uint *)(iVar8 + 0x1c4) = *(int *)(iVar8 + 0x1c4) + iVar6 + (uint)CARRY4(uVar9,uVar5);
    uVar5 = *(uint *)(param_1 + 0x3e0);
    iVar6 = *(int *)(param_1 + 0x3e4);
    *(uint *)(iVar8 + 0x1c8) = uVar7 + uVar5;
    uVar9 = *(uint *)(iVar8 + 0x1d0);
    *(uint *)(iVar8 + 0x1cc) = *(int *)(iVar8 + 0x1cc) + iVar6 + (uint)CARRY4(uVar7,uVar5);
    uVar5 = *(uint *)(param_1 + 1000);
    iVar6 = *(int *)(param_1 + 0x3ec);
    *(uint *)(iVar8 + 0x1d0) = uVar9 + uVar5;
    uVar7 = *(uint *)(iVar8 + 0x1d8);
    *(uint *)(iVar8 + 0x1d4) = *(int *)(iVar8 + 0x1d4) + iVar6 + (uint)CARRY4(uVar9,uVar5);
    uVar5 = *(uint *)(param_1 + 0x58);
    iVar6 = *(int *)(param_1 + 0x5c);
    *(uint *)(iVar8 + 0x1d8) = uVar7 + uVar5;
    *(uint *)(iVar8 + 0x1dc) = iVar6 + *(int *)(iVar8 + 0x1dc) + (uint)CARRY4(uVar7,uVar5);
    *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -1;
    _DAT_c0837b94 = _DAT_c0837b94 + -1;
    detach_pid(param_1,0);
    if (-1 < iVar10) {
      detach_pid(param_1,1);
      detach_pid(param_1,2);
      iVar6 = *(int *)(param_1 + 0x170);
      piVar4 = *(int **)(param_1 + 0x174);
      *(int **)(iVar6 + 4) = piVar4;
      *piVar4 = iVar6;
      iVar6 = *(int *)(param_1 + 0x200);
      piVar4 = *(int **)(param_1 + 0x204);
      *(undefined4 *)(param_1 + 0x174) = 0x200;
      *(int **)(iVar6 + 4) = piVar4;
      *piVar4 = iVar6;
      *(int *)(param_1 + 0x200) = param_1 + 0x200;
      *(int *)(param_1 + 0x204) = param_1 + 0x200;
      DAT_c0806844 = DAT_c0806844 + -1;
    }
    piVar4 = *(int **)(param_1 + 0x244);
    iVar6 = *(int *)(param_1 + 0x240);
    *(int **)(iVar6 + 4) = piVar4;
    *piVar4 = iVar6;
    iVar6 = *(int *)(param_1 + 0x248);
    piVar4 = *(int **)(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x244) = 0x200;
    *(int **)(iVar6 + 4) = piVar4;
    *piVar4 = iVar6;
    *(undefined4 *)(param_1 + 0x24c) = 0x200;
    uVar5 = *(uint *)(iVar8 + 0x124);
    cVar14 = 0xfffffffe < uVar5;
    cVar15 = SCARRY4(uVar5,1);
    *(uint *)(iVar8 + 0x124) = uVar5 + 1;
    flush_sigqueue(param_1 + 0x358);
    cVar13 = '\x01';
    cVar12 = '\0';
    *(undefined4 *)(param_1 + 0x33c) = 0;
    __cleanup_sighand(uVar11);
    bVar1 = cVar12 << 4 | cVar13 << 3 | cVar14 << 2 | cVar15 << 1 | in_Q;
    disableIRQinterrupts();
    **(uint **)(param_1 + 4) = **(uint **)(param_1 + 4) & 0xfffffffe;
    in_cpsr = uVar16 & 0xffffff00;
    in_Q = (uVar16 >> 0x1b & 1) != 0;
    if (-1 < iVar10) {
      flush_sigqueue(iVar8 + 0x20,(uint)bVar1 << 0x1b);
      tty_kref_put(unaff_r11);
    }
    iVar8 = *(int *)(param_1 + 0x208);
    if ((((param_1 == iVar8) || (iVar8 + 0x240 != *(int *)(iVar8 + 0x240))) ||
        (*(int *)(iVar8 + 0x198) != 0x20)) ||
       (iVar10 = do_notify_parent(iVar8,*(undefined4 *)(iVar8 + 0x1a0)), iVar10 == 0)) {
      enableIRQinterrupts();
      release_thread(param_1);
      call_rcu_sched(param_1 + 0x434,0xc041f689);
      return;
    }
    *(undefined4 *)(iVar8 + 0x198) = 0x10;
    enableIRQinterrupts();
    release_thread(param_1);
    call_rcu_sched(param_1 + 0x434,0xc041f689);
    param_1 = iVar8;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)software_udf(2,0xc041fbd0);
  (*pcVar2)();
}
