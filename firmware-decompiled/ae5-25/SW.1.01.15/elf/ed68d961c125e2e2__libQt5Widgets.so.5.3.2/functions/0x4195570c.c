// 功能：QGraphicsItem：设置 Focus。
// 名称：setFocus
// 地址：0x4195570c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setFocus(Qt::FocusReason) */

void __thiscall QGraphicsItem::setFocus(QGraphicsItem *this,undefined4 param_2)

{
  QGraphicsItemPrivate::setFocusHelper(*(QGraphicsItemPrivate **)(this + 4),param_2,1,0);
  return;
}
