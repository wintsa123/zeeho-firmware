// 功能：功能未能确认；可见对 finish_task_switch、__task_pid_nr_ns 的调用。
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
