// 功能：将调用转交给 sceneEvent。
// 名称：sceneEvent
// 地址：0x4197edb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsWidget::sceneEvent(QEvent*) */

void __thiscall QGraphicsWidget::sceneEvent(QGraphicsWidget *this,QEvent *param_1)

{
  sceneEvent((QEvent *)(this + -8));
  return;
}
