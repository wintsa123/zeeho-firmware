// 功能：QGraphicsView：显示 Event。
// 名称：showEvent
// 地址：0x4197c834
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::showEvent(QShowEvent*) */

void QGraphicsView::showEvent(QShowEvent *param_1)

{
  QGraphicsViewPrivate *this;

  this = *(QGraphicsViewPrivate **)(param_1 + 4);
  QGraphicsViewPrivate::recalculateContentSize(this);
  QGraphicsViewPrivate::centerView(this,*(undefined4 *)(this + 0x28c));
  QWidget::paintEvent((QPaintEvent *)param_1);
  return;
}
