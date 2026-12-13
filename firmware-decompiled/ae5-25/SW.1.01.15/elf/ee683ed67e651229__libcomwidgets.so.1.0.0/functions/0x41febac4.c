// 功能：SpLockButton：设置 IsDown。
// 名称：setIsDown
// 地址：0x41febac4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setIsDown(bool) */

void __thiscall SpLockButton::setIsDown(SpLockButton *this,bool param_1)

{
  this[0x78] = (SpLockButton)param_1;
  QWidget::update();
  return;
}
