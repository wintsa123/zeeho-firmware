// 功能：将调用转交给 doAction。
// 名称：doAction
// 地址：0x41922c48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QAccessibleWidget::doAction(QString const&) */

void __thiscall QAccessibleWidget::doAction(QAccessibleWidget *this,QString *param_1)

{
  doAction((QString *)(this + -8));
  return;
}
