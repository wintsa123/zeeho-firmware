// 功能：功能未能确认；可见对 QGraphicsLayoutItem::isLayout、QGraphicsLayoutItem::parentLayoutItem 的调用。
// 名称：FUN_41963a98
// 地址：0x41963a98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963a98(int param_1)

{
  int iVar1;
  QGraphicsLayoutItem *this;

  this = *(QGraphicsLayoutItem **)(param_1 + 0x5c);
  while( true ) {
    if (this == (QGraphicsLayoutItem *)0x0) {
      return;
    }
    iVar1 = QGraphicsLayoutItem::isLayout(this);
    if (iVar1 == 0) break;
    this = (QGraphicsLayoutItem *)QGraphicsLayoutItem::parentLayoutItem(this);
  }
  QGraphicsLayoutItem::graphicsItem(this);
  return;
}
