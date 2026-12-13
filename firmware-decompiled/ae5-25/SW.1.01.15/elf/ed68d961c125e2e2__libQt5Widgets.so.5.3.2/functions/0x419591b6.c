// 功能：将调用转交给 isObscuredBy。
// 名称：isObscuredBy
// 地址：0x419591b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::isObscuredBy(QGraphicsItem const*) const */

void __thiscall QGraphicsTextItem::isObscuredBy(QGraphicsTextItem *this,QGraphicsItem *param_1)

{
  isObscuredBy(this + -8,param_1);
  return;
}
