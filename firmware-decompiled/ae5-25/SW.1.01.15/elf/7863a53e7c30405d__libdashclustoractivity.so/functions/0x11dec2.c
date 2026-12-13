// 功能：功能未能确认；可见对 QWidget::show、QWidget::hide 的调用。
// 名称：UpdateInfoIcon
// 地址：0x11dec2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::UpdateInfoIcon() */

void __thiscall Music::UpdateInfoIcon(Music *this)

{
  if (*(int *)(this + 0x18) == 2) {
    if (*(int *)(this + 0x44) - 1U < 2) {
      QWidget::show();
      return;
    }
    if (*(int *)(this + 0x44) == 3) {
      QWidget::hide();
      return;
    }
  }
  return;
}
