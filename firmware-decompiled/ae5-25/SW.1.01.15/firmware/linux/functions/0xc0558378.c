// 功能：功能未能确认；终端的解锁路径（tty_buffer_unlock_exclusive），调用 mutex_unlock、queue_work_on。
// 名称：tty_buffer_unlock_exclusive
// 地址：0xc0558378
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_buffer_unlock_exclusive(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = param_1 + 8;
  HintPreloadData(piVar2);
  iVar4 = *(int *)(*param_1 + 0xc);
  iVar3 = *(int *)(*param_1 + 0x10);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  mutex_unlock(param_1 + 5);
  if (iVar4 == iVar3) {
    return;
  }
  queue_work_on(1,DAT_c0800848,param_1 + 1);
  return;
}
