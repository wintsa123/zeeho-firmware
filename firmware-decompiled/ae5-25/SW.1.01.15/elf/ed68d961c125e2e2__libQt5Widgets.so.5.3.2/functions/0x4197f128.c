// 功能：QGraphicsWidget：添加 Action。
// 名称：addAction
// 地址：0x4197f128
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::addAction(QAction*) */

void QGraphicsWidget::addAction(QAction *param_1)

{
  QAction *in_r1;

  insertAction((QGraphicsWidget *)param_1,(QAction *)0x0,in_r1);
  return;
}
