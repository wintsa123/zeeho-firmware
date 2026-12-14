// 功能：实现 isActiveWindow：检查条件或比较数据并返回判断结果；调用 QGraphicsWidget::isActiveWindow、QGraphicsItem::isActive，返回处理结果。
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
