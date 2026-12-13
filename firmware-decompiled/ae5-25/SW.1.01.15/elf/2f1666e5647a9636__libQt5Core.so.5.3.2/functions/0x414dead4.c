// 功能：功能未能确认；可见对 QBasicMutex::lockInternal 的调用。
// 名称：tryLock
// 地址：0x414dead4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMutex::tryLock(int) */

void QMutex::tryLock(int param_1)

{
  int iVar1;
  uint in_r1;
  uint local_14 [2];

  local_14[0] = in_r1;
  FUN_414deb84(param_1,0,1,local_14,param_1);
  iVar1 = FUN_414de908();
  if (iVar1 == 0) {
    if (local_14[0] < 4) {
      QBasicMutex::lockInternal((QBasicMutex *)param_1,in_r1);
    }
    else {
      FUN_414deba4();
    }
  }
  return;
}
