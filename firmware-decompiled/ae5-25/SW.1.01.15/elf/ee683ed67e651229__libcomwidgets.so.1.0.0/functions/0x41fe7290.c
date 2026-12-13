// 功能：SpIconButton：设置 IsDown。
// 名称：setIsDown
// 地址：0x41fe7290
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setIsDown(bool) */

void __thiscall SpIconButton::setIsDown(SpIconButton *this,bool param_1)

{
  this[0x7c] = (SpIconButton)param_1;
  QWidget::update();
  return;
}
