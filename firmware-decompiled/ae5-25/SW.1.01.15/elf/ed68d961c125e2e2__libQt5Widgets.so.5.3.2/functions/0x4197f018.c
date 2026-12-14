// 功能：实现 hoverLeaveEvent：处理相关业务逻辑；调用 QGraphicsWidget::hoverLeaveEvent，操作全局量 LAB_41869214，读写参数对象字段，返回处理结果。
// 名称：hoverLeaveEvent
// 地址：0x4197f018
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::hoverLeaveEvent(QGraphicsSceneHoverEvent*) */

void QGraphicsWidget::hoverLeaveEvent(QGraphicsSceneHoverEvent *param_1)

{
  (*(code *)&LAB_41869214)(param_1 + 8);
  return;
}
