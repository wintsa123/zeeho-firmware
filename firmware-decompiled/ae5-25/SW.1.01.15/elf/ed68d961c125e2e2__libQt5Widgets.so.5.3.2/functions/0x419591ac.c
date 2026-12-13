// 功能：功能未能确认；可见对 QGraphicsItem::isObscuredBy 的调用。
// 名称：isObscuredBy
// 地址：0x419591ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::isObscuredBy(QGraphicsItem const*) const */

void QGraphicsPixmapItem::isObscuredBy(QGraphicsItem *param_1)

{
  QGraphicsItem *in_r1;

  QGraphicsItem::isObscuredBy(param_1,in_r1);
  return;
}
