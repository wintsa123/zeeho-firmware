// 功能：功能未能确认；可见对 QThreadPoolPrivate::activeThreadCount、QThreadPoolPrivate::tryStart 的调用。
// 名称：tryStart
// 地址：0x414e0540
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::tryStart(QRunnable*) */

undefined4 QThreadPool::tryStart(QRunnable *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  QRunnable *this;
  undefined1 auStack_14 [4];

  if (in_r1 == 0) {
    return 0;
  }
  this = *(QRunnable **)(param_1 + 4);
  FUN_414de02c(auStack_14,this + 0x40,in_r2,in_r3,param_1);
  if ((*(int *)(*(int *)(this + 0x44) + 0xc) == 0) ||
     (iVar2 = QThreadPoolPrivate::activeThreadCount((QThreadPoolPrivate *)this),
     iVar2 < *(int *)(this + 0x60))) {
    uVar1 = QThreadPoolPrivate::tryStart(this);
  }
  else {
    uVar1 = 0;
  }
  FUN_414dfdc0(auStack_14);
  return uVar1;
}
