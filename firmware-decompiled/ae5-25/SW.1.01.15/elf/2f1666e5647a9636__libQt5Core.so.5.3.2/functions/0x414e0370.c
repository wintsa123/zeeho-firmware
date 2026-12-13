// 功能：功能未能确认；可见对 QThreadPoolPrivate::waitForDone、QThreadPoolPrivate::reset 的调用。
// 名称：waitForDone
// 地址：0x414e0370
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::waitForDone(int) */

int __thiscall QThreadPool::waitForDone(QThreadPool *this,int param_1)

{
  int iVar1;
  QThreadPoolPrivate *this_00;

  this_00 = *(QThreadPoolPrivate **)(this + 4);
  iVar1 = QThreadPoolPrivate::waitForDone(this_00,param_1);
  if (iVar1 != 0) {
    QThreadPoolPrivate::reset(this_00);
  }
  return iVar1;
}
