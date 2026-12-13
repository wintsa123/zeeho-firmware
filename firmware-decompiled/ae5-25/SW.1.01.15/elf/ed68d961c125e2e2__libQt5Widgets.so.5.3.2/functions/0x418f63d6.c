// 功能：将调用转交给 QStackedLayout::currentIndex。
// 名称：currentIndex
// 地址：0x418f63d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::currentIndex() const */

void __thiscall QStackedWidget::currentIndex(QStackedWidget *this)

{
  QStackedLayout::currentIndex(*(QStackedLayout **)(*(int *)(this + 4) + 0x124));
  return;
}
