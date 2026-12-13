// 功能：功能未能确认；可见对 QWidgetTextControl::textInteractionFlags 的调用。
// 名称：textInteractionFlags
// 地址：0x419564fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::textInteractionFlags() const */

void __thiscall QGraphicsTextItem::textInteractionFlags(QGraphicsTextItem *this)

{
  if ((QWidgetTextControl *)**(undefined4 **)(this + 0x10) == (QWidgetTextControl *)0x0) {
    return;
  }
  QWidgetTextControl::textInteractionFlags((QWidgetTextControl *)**(undefined4 **)(this + 0x10));
  return;
}
