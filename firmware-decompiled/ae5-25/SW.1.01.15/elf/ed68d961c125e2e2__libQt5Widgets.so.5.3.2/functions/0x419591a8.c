// 功能：功能未能确认；可见对 QGraphicsItem::isObscuredBy 的调用。
// 名称：isObscuredBy
// 地址：0x419591a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLineItem::isObscuredBy(QGraphicsItem const*) const */

void QGraphicsLineItem::isObscuredBy(QGraphicsItem *param_1)

{
  QGraphicsItem *in_r1;

  QGraphicsItem::isObscuredBy(param_1,in_r1);
  return;
}
