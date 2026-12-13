// 功能：功能未能确认；可见对 get_pid_task、ptrace_may_access 的调用。
// 名称：proc_ns_get_link
// 地址：0xc04c9f08
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_ns_get_link(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_18 [12];

  iVar5 = -10;
  if (param_1 != 0) {
    uVar6 = *(undefined4 *)(param_2 + -8);
    iVar2 = get_pid_task(*(undefined4 *)(param_2 + -0x28),0);
    if (iVar2 == 0) {
      return -0xd;
    }
    iVar5 = ptrace_may_access(iVar2,9);
    if (iVar5 == 0) {
      iVar5 = -0xd;
    }
    else {
      iVar5 = ns_get_path(auStack_18,iVar2,uVar6);
      if (iVar5 == 0) {
        nd_jump_link(auStack_18);
      }
    }
    piVar4 = (int *)(iVar2 + 8);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_task_struct(iVar2);
      return iVar5;
    }
  }
  return iVar5;
}
