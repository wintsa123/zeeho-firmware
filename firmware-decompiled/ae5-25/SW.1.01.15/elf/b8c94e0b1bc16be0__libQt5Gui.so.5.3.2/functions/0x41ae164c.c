// 功能：功能未能确认；可见对 QUrl::isEmpty、QFileOpenEvent::QFileOpenEvent 的调用。
// 名称：processFileOpenEvent
// 地址：0x41ae164c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processFileOpenEvent(QWindowSystemInterfacePrivate::FileOpenEvent*) */

void QGuiApplicationPrivate::processFileOpenEvent(FileOpenEvent *param_1)

{
  int iVar1;
  QFileOpenEvent aQStack_24 [24];

  iVar1 = QUrl::isEmpty();
  if (iVar1 == 0) {
    QFileOpenEvent::QFileOpenEvent(aQStack_24,(QUrl *)(param_1 + 0xc));
    QCoreApplication::sendSpontaneousEvent(QCoreApplication::self,(QEvent *)aQStack_24);
    QFileOpenEvent::~QFileOpenEvent(aQStack_24);
  }
  return;
}
