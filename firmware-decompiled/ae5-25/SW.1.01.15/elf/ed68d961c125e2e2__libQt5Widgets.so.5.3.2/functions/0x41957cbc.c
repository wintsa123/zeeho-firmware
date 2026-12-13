// 功能：QGraphicsItem：判断是否为 Selected。
// 名称：isSelected
// 地址：0x41957cbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isSelected() const */

uint __thiscall QGraphicsItem::isSelected(QGraphicsItem *this)

{
  QGraphicsItem *this_00;

  do {
    this_00 = this;
    this = (QGraphicsItem *)group(this_00);
  } while (this != (QGraphicsItem *)0x0);
  return (*(byte *)(*(int *)(this_00 + 4) + 0xa5) & 3) >> 1;
}
