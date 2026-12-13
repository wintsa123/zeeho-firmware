// 功能：QGraphicsProxyWidget：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x4196582a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::mousePressEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsProxyWidget::mousePressEvent(QGraphicsProxyWidget *this,QGraphicsSceneMouseEvent *param_1)

{
  mouseDoubleClickEvent((QGraphicsSceneMouseEvent *)(this + -8));
  return;
}
