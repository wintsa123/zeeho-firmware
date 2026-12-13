// 功能：将调用转交给 dragEnterEvent。
// 名称：dragEnterEvent
// 地址：0x41965cf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::dragEnterEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsProxyWidget::dragEnterEvent
          (QGraphicsProxyWidget *this,QGraphicsSceneDragDropEvent *param_1)

{
  dragEnterEvent(this + -8,param_1);
  return;
}
