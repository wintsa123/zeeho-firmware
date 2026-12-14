// 功能：删除进程或线程 CPU timer：校验指针后锁 sighand 并从 timer 链表摘除、释放 task 引用
// 名称：posix_cpu_timer_del
// 地址：0xc0447188
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_cpu_timer_del(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_14 [8];

  iVar4 = *(int *)(param_1 + 0x58);
  if ((iVar4 == 0) && (DAT_c0834728 == '\0')) {
    DAT_c0834728 = '\x01';
    warn_slowpath_null("kernel/time/posix-cpu-timers.c",0x18a);
  }
  iVar2 = __lock_task_sighand(iVar4,auStack_14);
  if (iVar2 == 0) {
    if (((int *)(param_1 + 0x40) != *(int **)(param_1 + 0x40)) && (DAT_c0834729 == '\0')) {
      DAT_c0834729 = '\x01';
      warn_slowpath_null("kernel/time/posix-cpu-timers.c",0x196);
    }
  }
  else {
    if (*(int *)(param_1 + 0x5c) != 0) {
      return 1;
    }
    piVar3 = *(int **)(param_1 + 0x44);
    iVar2 = *(int *)(param_1 + 0x40);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(undefined4 *)(param_1 + 0x40) = 0x100;
    *(undefined4 *)(param_1 + 0x44) = 0x200;
  }
  piVar3 = (int *)(iVar4 + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_task_struct(iVar4);
    return 0;
  }
  return 0;
}
