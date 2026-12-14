// 功能：实现 waitForFinished：执行同步、等待或加解锁操作；调用 QFutureInterfaceBase::waitForFinished、FUN_414de02c、FUN_414dd1d8、QThreadPool::globalInstance、QThreadPoolPrivate::stealRunnable，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：waitForFinished
// 地址：0x414dd46c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::waitForFinished() */

void QFutureInterfaceBase::waitForFinished(void)

{
  int in_r0;
  int iVar1;
  uint uVar2;
  undefined1 auStack_14 [4];

  FUN_414de02c(auStack_14,*(int *)(in_r0 + 4) + 8);
  uVar2 = *(uint *)(*(int *)(in_r0 + 4) + 0x20);
  FUN_414dd1d8(auStack_14);
  if ((uVar2 & 1) != 0) {
    iVar1 = QThreadPool::globalInstance();
    QThreadPoolPrivate::stealRunnable
              (*(QThreadPoolPrivate **)(iVar1 + 4),*(QRunnable **)(*(int *)(in_r0 + 4) + 0x68));
    FUN_414dd1ec(auStack_14);
    while (iVar1 = *(int *)(in_r0 + 4), *(int *)(iVar1 + 0x20) << 0x1f < 0) {
      QWaitCondition::wait((QWaitCondition *)(iVar1 + 0xc),(QMutex *)(iVar1 + 8),0xffffffff);
    }
  }
  QtPrivate::ExceptionStore::throwPossibleException((ExceptionStore *)(*(int *)(in_r0 + 4) + 0x60));
  FUN_414dd1d8(auStack_14);
  return;
}
