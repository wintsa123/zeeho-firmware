// 功能：FirstBaseWidget::UpdateWidget：若内部滚动/选中控件（this+0x70）存在，则将其 +0x20 布尔标志设为 this[0x18]==1，并刷新界面。
// 名称：UpdateWidget
// 地址：0x119b30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::UpdateWidget() */

void __thiscall FirstBaseWidget::UpdateWidget(FirstBaseWidget *this)

{
  if (*(int *)(this + 0x70) != 0) {
    *(bool *)(*(int *)(this + 0x70) + 0x20) = *(int *)(this + 0x18) == 1;
  }
  QWidget::update();
  return;
}
