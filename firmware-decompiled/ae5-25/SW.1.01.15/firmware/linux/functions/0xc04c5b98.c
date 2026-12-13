// 功能：功能未能确认；可见对 get_pid_task、mm_access 的调用。
// 名称：proc_mem_open
// 地址：0xc04c5b98
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_mem_open(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  iVar2 = get_pid_task(*(undefined4 *)(param_1 + -0x28),0,param_3,param_4,param_4);
  if (iVar2 == 0) {
    return 0xfffffffd;
  }
  uVar3 = mm_access(iVar2,param_2 | 8);
  piVar5 = (int *)(iVar2 + 8);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    __put_task_struct(iVar2);
  }
  if ((uVar3 != 0) && (uVar3 < 0xfffff001)) {
    piVar5 = (int *)(uVar3 + 0x2c);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    mmput(uVar3);
  }
  return uVar3;
}
