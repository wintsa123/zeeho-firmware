// 功能：SpIconButton：设置 DisableState。
// 名称：setDisableState
// 地址：0x41fe7280
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setDisableState(bool const&) */

void __thiscall SpIconButton::setDisableState(SpIconButton *this,bool *param_1)

{
  this[0x7d] = (SpIconButton)*param_1;
  QWidget::update();
  return;
}
