// 功能：proc_pid_permission：/proc/pid 的 inode permission；取 pidns 与任务，has_pid_permissions(...,1) 检查访问，允许则 generic_permission，不允许时根据 hidepid==2 返回 -ENOENT/-EACCES。
// 名称：proc_pid_permission
// 地址：0xc04c59e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pid_permission(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  iVar2 = get_pid_task(*(undefined4 *)(param_1 + -0x28),0);
  if (iVar2 == 0) {
    uVar4 = 0xfffffffd;
  }
  else {
    iVar3 = has_pid_permissions(iVar7,iVar2,1);
    piVar6 = (int *)(iVar2 + 8);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      __put_task_struct(iVar2);
    }
    if (iVar3 != 0) {
      uVar4 = generic_permission(param_1,param_2);
      return uVar4;
    }
    if (*(int *)(iVar7 + 0x58) == 2) {
      uVar4 = 0xfffffffe;
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}
