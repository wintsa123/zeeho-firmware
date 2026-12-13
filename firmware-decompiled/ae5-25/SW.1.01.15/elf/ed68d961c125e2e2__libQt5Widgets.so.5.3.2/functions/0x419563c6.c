// 功能：功能未能确认；可见对 QWidgetTextControl::adjustSize 的调用。
// 名称：adjustSize
// 地址：0x419563c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::adjustSize() */

void __thiscall QGraphicsTextItem::adjustSize(QGraphicsTextItem *this)

{
  if ((QWidgetTextControl *)**(undefined4 **)(this + 0x10) == (QWidgetTextControl *)0x0) {
    return;
  }
  QWidgetTextControl::adjustSize((QWidgetTextControl *)**(undefined4 **)(this + 0x10));
  return;
}
