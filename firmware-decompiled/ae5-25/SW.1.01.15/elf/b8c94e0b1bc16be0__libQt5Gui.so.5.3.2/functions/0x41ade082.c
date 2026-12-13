// 功能：功能未能确认；可见对 QEventLoop::isRunning、QEventLoop::exit 的调用。
// 名称：exitDndEventLoop
// 地址：0x41ade082
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::exitDndEventLoop() */

void __thiscall QBasicDrag::exitDndEventLoop(QBasicDrag *this)

{
  int iVar1;

  if ((*(int *)(this + 0x14) == 0) || (iVar1 = QEventLoop::isRunning(), iVar1 == 0)) {
    return;
  }
  QEventLoop::exit(*(int *)(this + 0x14));
  return;
}
