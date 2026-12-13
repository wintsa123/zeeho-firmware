// 功能：功能未能确认；可见对 QWindow::windowState、QWindowStateChangeEvent::QWindowStateChangeEvent 的调用。
// 名称：processWindowStateChangedEvent
// 地址：0x41ae1458
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processWindowStateChangedEvent(QWindowSystemInterfacePrivate::WindowStateChangedEvent*)
    */

void QGuiApplicationPrivate::processWindowStateChangedEvent(WindowStateChangedEvent *param_1)

{
  QWindow *this;
  undefined4 uVar1;
  QEvent aQStack_24 [20];

  this = (QWindow *)FUN_41ae3b82(param_1 + 0xc);
  if (this != (QWindow *)0x0) {
    uVar1 = QWindow::windowState(this);
    QWindowStateChangeEvent::QWindowStateChangeEvent((QWindowStateChangeEvent *)aQStack_24,uVar1,0);
    *(undefined4 *)(*(int *)(this + 4) + 0x74) = *(undefined4 *)(param_1 + 0x14);
    QCoreApplication::sendSpontaneousEvent((QObject *)this,aQStack_24);
    QWindowStateChangeEvent::~QWindowStateChangeEvent((QWindowStateChangeEvent *)aQStack_24);
  }
  return;
}
