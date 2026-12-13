// 功能：功能未能确认；可见对 parentItem、isWidget 的调用。
// 名称：parentWidget
// 地址：0x41954d66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::parentWidget() const */

QGraphicsItem * __thiscall QGraphicsItem::parentWidget(QGraphicsItem *this)

{
  int iVar1;

  do {
    this = (QGraphicsItem *)parentItem(this);
    if (this == (QGraphicsItem *)0x0) {
      return (QGraphicsItem *)0x0;
    }
    iVar1 = isWidget(this);
  } while (iVar1 == 0);
  iVar1 = isWidget(this);
  if (iVar1 == 0) {
    return (QGraphicsItem *)0x0;
  }
  return this + -8;
}
