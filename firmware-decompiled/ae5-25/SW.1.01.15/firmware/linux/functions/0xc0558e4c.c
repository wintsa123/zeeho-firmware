// 功能：ldsem 读等待者唤醒：持锁调整 count，清理读等待队列，唤醒排队的读者，必要时更新写者唤醒标志
// 名称：__ldsem_wake_readers
// 地址：0xc0558e4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ldsem_wake_readers(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar4 = *param_1 + param_1[1] * 0x10001;
    bVar8 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar8);
  *param_1 = iVar4;
  while (iVar4 < 1) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar3 = *param_1;
      bVar8 = false;
      if (iVar3 == iVar4) {
        bVar2 = (bool)hasExclusiveAccess(param_1);
        bVar8 = true;
        if (bVar2) {
          bVar8 = false;
          *param_1 = iVar4 + param_1[1] * -0x10001;
        }
      }
    } while (bVar8);
    bVar8 = iVar3 == iVar4;
    iVar4 = iVar3;
    if (bVar8) {
      return;
    }
  }
  piVar1 = param_1 + 2;
  piVar5 = (int *)*piVar1;
  piVar7 = (int *)*piVar5;
  while (bVar8 = piVar5 != piVar1, piVar6 = piVar5, piVar5 = piVar7, bVar8) {
    while( true ) {
      iVar4 = piVar6[2];
      piVar6[2] = 0;
      wake_up_process(iVar4);
      piVar7 = (int *)(iVar4 + 8);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar8 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar8);
      *piVar7 = iVar3 + -1;
      if (iVar3 + -1 == 0) break;
      bVar8 = piVar5 == piVar1;
      piVar6 = piVar5;
      piVar5 = (int *)*piVar5;
      if (bVar8) goto LAB_c0558eec;
    }
    __put_task_struct(iVar4);
    piVar7 = (int *)*piVar5;
  }
LAB_c0558eec:
  param_1[2] = (int)piVar1;
  param_1[3] = (int)piVar1;
  param_1[1] = 0;
  return;
}
