// 功能：构造 QGraphicsLayoutItem 对象。
// 名称：QGraphicsLayoutItem
// 地址：0x4196378c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::QGraphicsLayoutItem(QGraphicsLayoutItemPrivate&) */

void __thiscall
QGraphicsLayoutItem::QGraphicsLayoutItem
          (QGraphicsLayoutItem *this,QGraphicsLayoutItemPrivate *param_1)

{
  *(undefined **)this = &DAT_41a2f0f8;
  *(QGraphicsLayoutItemPrivate **)(this + 4) = param_1;
  *(QGraphicsLayoutItem **)(param_1 + 0x5c) = this;
  param_1[0x58] = (QGraphicsLayoutItemPrivate)((byte)param_1[0x58] & 0xfc | 3);
  return;
}
