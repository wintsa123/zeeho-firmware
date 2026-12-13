// 功能：将调用转交给 inputMethodEvent。
// 名称：inputMethodEvent
// 地址：0x419645c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::inputMethodEvent(QInputMethodEvent*) */

void __thiscall
QGraphicsProxyWidget::inputMethodEvent(QGraphicsProxyWidget *this,QInputMethodEvent *param_1)

{
  inputMethodEvent(this + -8,param_1);
  return;
}
