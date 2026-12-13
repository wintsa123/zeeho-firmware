// 功能：功能未能确认；可见对 QThreadPoolPrivate::tryToStartMoreThreads 的调用。
// 名称：releaseThread
// 地址：0x414e0734
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::releaseThread() */

void QThreadPool::releaseThread(void)

{
  int in_r0;
  int iVar1;
  undefined1 auStack_14 [8];

  iVar1 = *(int *)(in_r0 + 4);
  FUN_414de02c(auStack_14,iVar1 + 0x40);
  *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + -1;
  QThreadPoolPrivate::tryToStartMoreThreads();
  FUN_414dfdc0(auStack_14);
  return;
}
