// 功能：功能未能确认；可见对 QThreadPool::globalInstance、QThreadPool::releaseThread 的调用。
// 名称：waitForResume
// 地址：0x414dd2b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::waitForResume() */

void QFutureInterfaceBase::waitForResume(void)

{
  int in_r0;
  int iVar1;
  undefined1 auStack_14 [4];

  if ((*(uint *)(*(int *)(in_r0 + 4) + 0x20) & 0x18) == 0x10) {
    FUN_414de02c(auStack_14,*(int *)(in_r0 + 4) + 8);
    if ((*(uint *)(*(int *)(in_r0 + 4) + 0x20) & 0x18) == 0x10) {
      iVar1 = QThreadPool::globalInstance();
      if (iVar1 != 0) {
        QThreadPool::releaseThread();
      }
      QWaitCondition::wait
                ((QWaitCondition *)(*(int *)(in_r0 + 4) + 0x38),(QMutex *)(*(int *)(in_r0 + 4) + 8),
                 0xffffffff);
      if (iVar1 != 0) {
        QThreadPool::reserveThread();
      }
    }
    FUN_414dd1d8(auStack_14);
  }
  return;
}
