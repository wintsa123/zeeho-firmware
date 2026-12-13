// 功能：功能未能确认；可见对 get_pid_task、HintPreloadData 的调用。
// 名称：proc_tid_comm_permission
// 地址：0xc04c5808
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_tid_comm_permission(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *extraout_r2;
  int iVar5;
  int iVar6;
  undefined4 uStack_18;

  uStack_18 = param_4;
  iVar2 = get_pid_task(*(undefined4 *)(param_1 + -0x28),0);
  if (iVar2 == 0) {
    return 0xfffffffd;
  }
  iVar5 = *(int *)(iVar2 + 0x338);
  iVar6 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x338);
  piVar4 = (int *)(iVar2 + 8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_task_struct();
    piVar4 = extraout_r2;
  }
  if ((iVar6 == iVar5) && (-1 < param_2 << 0x1f)) {
    return 0;
  }
  uVar3 = generic_permission(param_1,param_2,piVar4,uStack_18);
  return uVar3;
}
