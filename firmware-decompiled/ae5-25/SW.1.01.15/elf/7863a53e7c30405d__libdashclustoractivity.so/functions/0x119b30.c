// 功能：功能未能确认；FirstBaseWidget UpdateWidget 中可见请求重绘。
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
