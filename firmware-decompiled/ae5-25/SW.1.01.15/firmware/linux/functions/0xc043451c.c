// 功能：调度切换后的收尾：调用 finish_task_switch 完成 prev 任务清理；若当前任务设置了 set_child_tid，则用 __task_pid_nr_ns 取 pid 并通过 __put_user_4 写回该用户地址。
// 名称：schedule_tail
// 地址：0xc043451c
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_tail(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_90 [128];

  finish_task_switch();
  iVar1 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
  iVar3 = *(int *)(iVar1 + 0x254);
  if (iVar3 != 0) {
    uVar2 = __task_pid_nr_ns(iVar1,0);
    __put_user_4(iVar3,*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8) + -1,uVar2);
  }
  return;
}
