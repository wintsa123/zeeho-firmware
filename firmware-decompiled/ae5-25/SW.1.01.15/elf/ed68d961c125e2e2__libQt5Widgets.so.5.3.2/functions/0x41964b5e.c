// 功能：将调用转交给 inputMethodQuery。
// 名称：inputMethodQuery
// 地址：0x41964b5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::inputMethodQuery(Qt::InputMethodQuery) const */

void __thiscall QGraphicsProxyWidget::inputMethodQuery(QGraphicsProxyWidget *this,int param_2)

{
  inputMethodQuery(this,param_2 + -8);
  return;
}
