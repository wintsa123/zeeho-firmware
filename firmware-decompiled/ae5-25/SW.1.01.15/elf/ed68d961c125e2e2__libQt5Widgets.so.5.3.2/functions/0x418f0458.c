// 功能：QProgressBar：设置 TextDirection。
// 名称：setTextDirection
// 地址：0x418f0458
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::setTextDirection(QProgressBar::Direction) */

void __thiscall QProgressBar::setTextDirection(QProgressBar *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x120) = param_2;
  QWidget::update((QWidget *)this);
  return;
}
