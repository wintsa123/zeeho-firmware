// 功能：功能未能确认；可见对 QWaitCondition::wait 的调用。
// 名称：acquire
// 地址：0x414df4a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSemaphore::acquire(int) */

void QSemaphore::acquire(int param_1)

{
  int iVar1;
  uint in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  uint local_14;

  local_14 = in_r1;
  FUN_414de02c(&local_14,*(undefined4 *)param_1,in_r2,in_r3,param_1);
  while( true ) {
    iVar1 = *(int *)param_1;
    if ((int)in_r1 <= *(int *)(iVar1 + 8)) break;
    QWaitCondition::wait((QWaitCondition *)(iVar1 + 4),(QMutex *)(local_14 & 0xfffffffe),0xffffffff)
    ;
  }
  *(uint *)(iVar1 + 8) = *(int *)(iVar1 + 8) - in_r1;
  FUN_414df438(&local_14);
  return;
}
