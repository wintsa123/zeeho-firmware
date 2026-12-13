// 功能：功能未能确认；可见对 panel、isWindow 的调用。
// 名称：window
// 地址：0x41954dce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::window() const */

QGraphicsItem * __thiscall QGraphicsItem::window(QGraphicsItem *this)

{
  QGraphicsItem *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsItem *)panel(this);
  if ((pQVar1 == (QGraphicsItem *)0x0) || (iVar2 = isWindow(pQVar1), iVar2 == 0)) {
    pQVar1 = (QGraphicsItem *)0x0;
  }
  else {
    pQVar1 = pQVar1 + -8;
  }
  return pQVar1;
}
