// 功能：功能未能确认；可见对 QEvent::QEvent、QCoreApplication::postEvent 的调用。
// 名称：deref
// 地址：0x4159b2b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::deref() */

void __thiscall QCoreApplicationPrivate::deref(QCoreApplicationPrivate *this)

{
  QObject *pQVar1;
  QEvent *pQVar2;
  int iVar3;

  iVar3 = FUN_414d552c(this + 0x40);
  if (iVar3 != 0) {
    return;
  }
  if ((((*(int *)(this + 0x40) == 0) && (this[0x58] != (QCoreApplicationPrivate)0x0)) &&
      (DAT_4178d0f8 != '\0')) &&
     (iVar3 = (**(code **)(*(int *)this + 0x10))(), pQVar1 = QCoreApplication::self, iVar3 != 0)) {
    pQVar2 = operator_new(0xc);
    QEvent::QEvent(pQVar2,0x14);
    QCoreApplication::postEvent(pQVar1,pQVar2,0);
    return;
  }
  return;
}
