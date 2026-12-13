// 功能：RoundedProgressBar：设置 值。
// 名称：setValue
// 地址：0x15e45e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RoundedProgressBar::setValue(int) */

void __thiscall RoundedProgressBar::setValue(RoundedProgressBar *this,int param_1)

{
  if ((param_1 < *(int *)(this + 0x78)) || (*(int *)(this + 0x7c) < param_1)) {
    return;
  }
  *(int *)(this + 0x80) = param_1;
  QWidget::update();
  return;
}
