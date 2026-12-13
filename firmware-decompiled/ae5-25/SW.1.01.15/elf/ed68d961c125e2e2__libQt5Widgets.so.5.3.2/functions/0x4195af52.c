// 功能：QGraphicsTextItem：设置 TextWidth。
// 名称：setTextWidth
// 地址：0x4195af52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::setTextWidth(float) */

void __thiscall QGraphicsTextItem::setTextWidth(QGraphicsTextItem *this,float param_1)

{
  FUN_4195ad94(*(undefined4 *)(this + 0x10));
  QWidgetTextControl::setTextWidth(param_1);
  return;
}
