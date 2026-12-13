// 功能：QGraphicsLayoutItem：设置 GraphicsItem。
// 名称：setGraphicsItem
// 地址：0x41963b7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::setGraphicsItem(QGraphicsItem*) */

void __thiscall
QGraphicsLayoutItem::setGraphicsItem(QGraphicsLayoutItem *this,QGraphicsItem *param_1)

{
  *(QGraphicsItem **)(*(int *)(this + 4) + 0x70) = param_1;
  return;
}
