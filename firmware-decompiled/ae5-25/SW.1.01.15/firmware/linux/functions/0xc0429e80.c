// 功能：执行用户态辅助程序请求：按 UMH_WAIT_EXEC/PROC 语义把工作排入系统工作队列，等待完成量并回收请求结构，返回执行状态。
// 名称：call_usermodehelper_exec
// 地址：0xc0429e80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int call_usermodehelper_exec(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_24;
  undefined4 ****ppppuStack_20;
  undefined4 ****ppppuStack_1c;

  uStack_24 = 0;
  ppppuStack_20 = &ppppuStack_20;
  ppppuStack_1c = ppppuStack_20;
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
      (**(code **)(param_1 + 0x2c))();
    }
    kfree(param_1);
    return -0x16;
  }
  HintPreloadData(0xc0838378);
  do {
    ExclusiveAccess(0xc0838378);
    iVar2 = _DAT_c0838378 + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc0838378);
  } while (!bVar1);
  _DAT_c0838378 = iVar2;
  if (DAT_c0808908 == 0) {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      queue_work_on(1,DAT_c0800848,param_1);
      iVar2 = 0;
      goto LAB_c0429edc;
    }
    *(undefined4 **)(param_1 + 0x10) = &uStack_24;
    *(int *)(param_1 + 0x20) = param_2;
    queue_work_on(1,DAT_c0800848,param_1);
    if (param_2 << 0x1d < 0) {
      iVar2 = wait_for_completion_killable(&uStack_24);
      if (iVar2 != 0) {
        piVar4 = (int *)(param_1 + 0x10);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = 0;
        if (iVar3 != 0) goto LAB_c0429edc;
        goto LAB_c0429f3c;
      }
    }
    else {
LAB_c0429f3c:
      wait_for_completion(&uStack_24);
    }
    iVar2 = *(int *)(param_1 + 0x24);
  }
  else {
    iVar2 = -0x10;
  }
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
    (**(code **)(param_1 + 0x2c))(param_1);
  }
  kfree(param_1);
LAB_c0429edc:
  HintPreloadData(0xc0838378);
  do {
    ExclusiveAccess(0xc0838378);
    iVar3 = _DAT_c0838378 + -1;
    bVar1 = (bool)hasExclusiveAccess(0xc0838378);
  } while (!bVar1);
  if (iVar3 == 0) {
    _DAT_c0838378 = iVar3;
    __wake_up(&DAT_c080890c,3,1);
    return iVar2;
  }
  _DAT_c0838378 = iVar3;
  return iVar2;
}
