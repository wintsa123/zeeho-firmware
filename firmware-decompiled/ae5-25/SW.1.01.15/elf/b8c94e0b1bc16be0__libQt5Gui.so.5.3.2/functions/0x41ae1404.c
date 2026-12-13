// 功能：功能未能确认；可见对 QEnterEvent::QEnterEvent、QCoreApplication::sendSpontaneousEvent 的调用。
// 名称：processEnterEvent
// 地址：0x41ae1404
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processEnterEvent(QWindowSystemInterfacePrivate::EnterEvent*) */

void QGuiApplicationPrivate::processEnterEvent(EnterEvent *param_1)

{
  int iVar1;
  QObject *pQVar2;
  QEnterEvent aQStack_34 [36];

  iVar1 = FUN_41ae3b82(param_1 + 0xc);
  if ((iVar1 != 0) && (*(char *)(*(int *)(iVar1 + 4) + 0xb8) == '\0')) {
    currentMouseWindow = iVar1;
    QEnterEvent::QEnterEvent
              (aQStack_34,(QPointF *)(param_1 + 0x14),(QPointF *)(param_1 + 0x14),
               (QPointF *)(param_1 + 0x1c));
    pQVar2 = (QObject *)FUN_41ae3b82(param_1 + 0xc);
    QCoreApplication::sendSpontaneousEvent(pQVar2,(QEvent *)aQStack_34);
    QEnterEvent::~QEnterEvent(aQStack_34);
  }
  return;
}
