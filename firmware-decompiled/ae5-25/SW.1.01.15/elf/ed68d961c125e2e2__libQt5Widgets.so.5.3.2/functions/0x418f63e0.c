// 功能：将调用转交给 QStackedLayout::currentWidget。
// 名称：currentWidget
// 地址：0x418f63e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::currentWidget() const */

void __thiscall QStackedWidget::currentWidget(QStackedWidget *this)

{
  QStackedLayout::currentWidget(*(QStackedLayout **)(*(int *)(this + 4) + 0x124));
  return;
}
