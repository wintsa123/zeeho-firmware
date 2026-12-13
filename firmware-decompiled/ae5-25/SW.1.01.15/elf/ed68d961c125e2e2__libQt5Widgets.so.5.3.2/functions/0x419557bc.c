// 功能：QGraphicsItem：清除 Focus。
// 名称：clearFocus
// 地址：0x419557bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::clearFocus() */

void __thiscall QGraphicsItem::clearFocus(QGraphicsItem *this)

{
  QGraphicsItemPrivate::clearFocusHelper(*(QGraphicsItemPrivate **)(this + 4),true,false);
  return;
}
