// 功能：功能未能确认；可见对 QGraphicsItem::prepareGeometryChange 的调用。
// 名称：update
// 地址：0x419767b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTransform::update() */

void __thiscall QGraphicsTransform::update(QGraphicsTransform *this)

{
  QGraphicsItem *this_00;

  this_00 = *(QGraphicsItem **)(*(int *)(this + 4) + 0x40);
  if (this_00 == (QGraphicsItem *)0x0) {
    return;
  }
  QGraphicsItem::prepareGeometryChange(this_00);
  *(byte *)(*(int *)(this_00 + 4) + 0xaa) = *(byte *)(*(int *)(this_00 + 4) + 0xaa) | 0x10;
  return;
}
