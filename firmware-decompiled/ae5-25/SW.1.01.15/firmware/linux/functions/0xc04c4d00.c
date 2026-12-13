// 功能：功能未能确认；可见对 get_pid_task、get_task_exe_file 的调用。
// 名称：proc_exe_link
// 地址：0xc04c4d00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_exe_link(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;

  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x28) + -0x28),0);
  if (iVar2 != 0) {
    iVar3 = get_task_exe_file();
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
      uVar4 = *(undefined4 *)(iVar3 + 0xc);
      *param_2 = *(undefined4 *)(iVar3 + 8);
      param_2[1] = uVar4;
      path_get((undefined4 *)(iVar3 + 8));
      fput(iVar3);
      return 0;
    }
  }
  return 0xfffffffe;
}
