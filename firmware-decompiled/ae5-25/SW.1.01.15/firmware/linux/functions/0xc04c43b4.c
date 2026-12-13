// 功能：功能未能确认；可见对 kstrtoull_from_user、get_pid_task 的调用。
// 名称：timerslack_ns_write
// 地址：0xc04c43b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int timerslack_ns_write(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_18;
  int iStack_14;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar2 = kstrtoull_from_user(param_2,param_3,10,&iStack_18);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = get_pid_task(*(undefined4 *)(iVar5 + -0x28),0);
  if (iVar2 == 0) {
    return -3;
  }
  if (*(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc) != iVar2) {
    iVar3 = capable(0x17);
    iVar5 = -1;
    if ((iVar3 == 0) || (iVar5 = cap_task_setscheduler(iVar2), iVar5 != 0)) goto LAB_c04c441a;
  }
  if (iStack_18 == 0 && iStack_14 == 0) {
    iStack_18 = *(int *)(iVar2 + 0x460);
    iStack_14 = *(int *)(iVar2 + 0x464);
  }
  *(int *)(iVar2 + 0x458) = iStack_18;
  *(int *)(iVar2 + 0x45c) = iStack_14;
  iVar5 = param_3;
LAB_c04c441a:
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
  return iVar5;
}
