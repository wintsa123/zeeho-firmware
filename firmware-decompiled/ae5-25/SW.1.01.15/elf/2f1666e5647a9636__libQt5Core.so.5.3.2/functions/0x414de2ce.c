// 功能：实现 waitForFinished：执行同步、等待或加解锁操作；调用 QFutureWatcherBase::waitForFinished、FUN_414de02c、FUN_414dd1d8、QThreadPool::globalInstance、QThreadPoolPrivate::stealRunnable，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：waitForFinished
// 地址：0x414de2ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::waitForFinished() */

void __thiscall QFutureWatcherBase::waitForFinished(QFutureWatcherBase *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_14;

  uVar4 = (**(code **)(*(int *)this + 0x34))();
  uStack_14 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar2 = (int)uVar4;
  FUN_414de02c(&uStack_14,*(int *)(iVar2 + 4) + 8);
  uVar3 = *(uint *)(*(int *)(iVar2 + 4) + 0x20);
  FUN_414dd1d8(&uStack_14);
  if ((uVar3 & 1) != 0) {
    iVar1 = QThreadPool::globalInstance();
    QThreadPoolPrivate::stealRunnable
              (*(QThreadPoolPrivate **)(iVar1 + 4),*(QRunnable **)(*(int *)(iVar2 + 4) + 0x68));
    FUN_414dd1ec(&uStack_14);
    while (iVar1 = *(int *)(iVar2 + 4), *(int *)(iVar1 + 0x20) << 0x1f < 0) {
      QWaitCondition::wait((QWaitCondition *)(iVar1 + 0xc),(QMutex *)(iVar1 + 8),0xffffffff);
    }
  }
  QtPrivate::ExceptionStore::throwPossibleException((ExceptionStore *)(*(int *)(iVar2 + 4) + 0x60));
  FUN_414dd1d8(&uStack_14);
  return;
}
