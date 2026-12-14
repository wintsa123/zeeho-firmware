// 功能：实现 sceneEvent：处理相关业务逻辑；调用 QGraphicsWidget::sceneEvent、QGraphicsItem::sceneEvent，读写参数对象字段，返回处理结果。
// 名称：sceneEvent
// 地址：0x4197edac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::sceneEvent(QEvent*) */

void QGraphicsWidget::sceneEvent(QEvent *param_1)

{
  QEvent *in_r1;

  QGraphicsItem::sceneEvent((QGraphicsItem *)(param_1 + 8),in_r1);
  return;
}
