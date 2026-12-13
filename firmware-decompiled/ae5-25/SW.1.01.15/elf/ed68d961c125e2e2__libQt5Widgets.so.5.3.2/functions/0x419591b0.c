// 功能：将调用转交给 QGraphicsItem::isObscuredBy。
// 名称：isObscuredBy
// 地址：0x419591b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::isObscuredBy(QGraphicsItem const*) const */

void __thiscall QGraphicsTextItem::isObscuredBy(QGraphicsTextItem *this,QGraphicsItem *param_1)

{
  QGraphicsItem::isObscuredBy((QGraphicsItem *)(this + 8),param_1);
  return;
}
