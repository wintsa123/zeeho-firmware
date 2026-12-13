// 功能：SpMultipleButton：设置 AutoChange。
// 名称：setAutoChange
// 地址：0x41fe9eca
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::setAutoChange(bool) */

void __thiscall SpMultipleButton::setAutoChange(SpMultipleButton *this,bool param_1)

{
  this[0x27] = (SpMultipleButton)param_1;
  return;
}
