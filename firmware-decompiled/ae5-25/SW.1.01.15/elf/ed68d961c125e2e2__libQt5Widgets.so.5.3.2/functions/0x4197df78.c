// 功能：功能未能确认；可见对 windowFrameRect 的调用。
// 名称：boundingRect
// 地址：0x4197df78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::boundingRect() const */

void QGraphicsWidget::boundingRect(void)

{
  QGraphicsWidget *in_r0;

  windowFrameRect(in_r0);
  return;
}
