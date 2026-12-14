// 功能：proc_task_getattr：/proc/pid/task 相关 inode 的 getattr；get_pid_task 取任务，generic_fillattr 填充属性，再把 nlink 加上 task->signal 下的线程数（task+0x338->+8），最后释放 task 引用。
// 名称：proc_task_getattr
// 地址：0xc04c4214
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_task_getattr(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x28);
  iVar2 = get_pid_task(*(undefined4 *)(iVar4 + -0x28),0);
  generic_fillattr(iVar4,param_3);
  if (iVar2 != 0) {
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + *(int *)(*(int *)(iVar2 + 0x338) + 8);
    piVar3 = (int *)(iVar2 + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_task_struct(iVar2);
      return 0;
    }
  }
  return 0;
}
