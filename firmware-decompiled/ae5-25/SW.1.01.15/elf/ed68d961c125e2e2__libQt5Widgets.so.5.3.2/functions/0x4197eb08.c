// 功能：QGraphicsWidget：设置 Geometry。
// 名称：setGeometry
// 地址：0x4197eb08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsWidget::setGeometry(QRectF const&) */

void __thiscall QGraphicsWidget::setGeometry(QGraphicsWidget *this,QRectF *param_1)

{
  setGeometry(this + -0x10,param_1);
  return;
}
