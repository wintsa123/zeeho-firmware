// 功能：功能未能确认；可见对 QEvent::QEvent、QCoreApplication::postEvent 的调用。
// 名称：update
// 地址：0x4187d7f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::update() */

void __thiscall QLayout::update(QLayout *this)

{
  byte bVar1;
  QEvent *pQVar2;
  int iVar3;

  while( true ) {
    iVar3 = *(int *)(this + 4);
    bVar1 = *(byte *)(iVar3 + 0x54);
    if (-1 < (int)((uint)bVar1 << 0x1d)) {
      return;
    }
    *(byte *)(iVar3 + 0x54) = bVar1 & 0xfb;
    this = *(QLayout **)(iVar3 + 8);
    if ((int)((uint)bVar1 << 0x1f) < 0) break;
    if (this == (QLayout *)0x0) {
      return;
    }
  }
  pQVar2 = operator_new(0xc);
  QEvent::QEvent(pQVar2,0x4c);
  QCoreApplication::postEvent((QObject *)this,pQVar2,0);
  return;
}
