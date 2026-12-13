// 功能：功能未能确认；可见对 QEvent::QEvent、QCoreApplication::postEvent 的调用。
// 名称：maybeQuit
// 地址：0x4159b25c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::maybeQuit() */

void __thiscall QCoreApplicationPrivate::maybeQuit(QCoreApplicationPrivate *this)

{
  QObject *pQVar1;
  int iVar2;
  QEvent *pQVar3;

  if ((((*(int *)(this + 0x40) == 0) && (this[0x58] != (QCoreApplicationPrivate)0x0)) &&
      (DAT_4178d0f8 != '\0')) &&
     (iVar2 = (**(code **)(*(int *)this + 0x10))(), pQVar1 = QCoreApplication::self, iVar2 != 0)) {
    pQVar3 = operator_new(0xc);
    QEvent::QEvent(pQVar3,0x14);
    QCoreApplication::postEvent(pQVar1,pQVar3,0);
    return;
  }
  return;
}
