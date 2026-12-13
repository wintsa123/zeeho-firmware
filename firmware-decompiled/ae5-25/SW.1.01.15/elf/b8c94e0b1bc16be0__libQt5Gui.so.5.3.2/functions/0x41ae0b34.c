// 功能：功能未能确认；可见对 QEvent::QEvent、QCoreApplication::sendSpontaneousEvent 的调用。
// 名称：processLeaveEvent
// 地址：0x41ae0b34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processLeaveEvent(QWindowSystemInterfacePrivate::LeaveEvent*) */

void QGuiApplicationPrivate::processLeaveEvent(LeaveEvent *param_1)

{
  int iVar1;
  QObject *pQVar2;
  QEvent aQStack_1c [16];

  iVar1 = FUN_41ae3b82(param_1 + 0xc);
  if ((iVar1 != 0) && (*(char *)(*(int *)(iVar1 + 4) + 0xb8) == '\0')) {
    currentMouseWindow = 0;
    QEvent::QEvent(aQStack_1c,0xb);
    pQVar2 = (QObject *)FUN_41ae3b82(param_1 + 0xc);
    QCoreApplication::sendSpontaneousEvent(pQVar2,aQStack_1c);
    QEvent::~QEvent(aQStack_1c);
  }
  return;
}
