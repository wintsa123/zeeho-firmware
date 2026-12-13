// 功能：将调用转交给 mouseDoubleClickEvent。
// 名称：mouseDoubleClickEvent
// 地址：0x4196581e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::mouseDoubleClickEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsProxyWidget::mouseDoubleClickEvent
          (QGraphicsProxyWidget *this,QGraphicsSceneMouseEvent *param_1)

{
  mouseDoubleClickEvent((QGraphicsSceneMouseEvent *)(this + -8));
  return;
}
