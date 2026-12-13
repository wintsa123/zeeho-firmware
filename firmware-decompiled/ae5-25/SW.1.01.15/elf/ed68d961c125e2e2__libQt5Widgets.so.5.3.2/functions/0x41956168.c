// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// 名称：pixmap
// 地址：0x41956168
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::pixmap() const */

void QGraphicsPixmapItem::pixmap(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(*(int *)(in_r1 + 4) + 0xb8));
  return;
}
