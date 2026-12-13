// 功能：功能未能确认；可见对 QGraphicsItem::isActive 的调用。
// 名称：isActiveWindow
// 地址：0x4197da9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::isActiveWindow() const */

void QGraphicsWidget::isActiveWindow(void)

{
  int in_r0;

  QGraphicsItem::isActive((QGraphicsItem *)(in_r0 + 8));
  return;
}
