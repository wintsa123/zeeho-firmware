// 功能：功能未能确认；可见对 QThread::currentThreadId、ExclusiveAccess 的调用。
// 名称：FUN_414deba4
// 地址：0x414deba4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414deba4(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  bool bVar5;

  iVar2 = QThread::currentThreadId();
  if (iVar2 == *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  else {
    piVar3 = (int *)(param_1 + 0xc);
    if (param_2 == -1) {
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar5 = iVar4 == 0;
        if (bVar5) {
          bVar1 = (bool)hasExclusiveAccess(piVar3);
          iVar4 = 1;
          if (bVar1) {
            iVar4 = 0;
            *piVar3 = 1;
          }
        }
      } while (bVar5 && iVar4 == 1);
      FUN_414de908();
      if (extraout_r1 != 0) {
        QBasicMutex::lockInternal();
      }
    }
    else {
      iVar4 = QMutex::tryLock((int)piVar3);
      if (iVar4 == 0) {
        return 0;
      }
    }
    *(int *)(param_1 + 4) = iVar2;
  }
  return 1;
}
