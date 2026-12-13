// 功能：QStackedWidget：移除 Widget。
// 名称：removeWidget
// 地址：0x418f63c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::removeWidget(QWidget*) */

void __thiscall QStackedWidget::removeWidget(QStackedWidget *this,QWidget *param_1)

{
  QLayout::removeWidget(*(QLayout **)(*(int *)(this + 4) + 0x124),param_1);
  return;
}
