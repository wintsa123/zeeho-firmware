// 功能：SpVerStrButton：设置 WidgetGain。
// 名称：setWidgetGain
// 地址：0x41fe856a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setWidgetGain(int) */

void __thiscall SpVerStrButton::setWidgetGain(SpVerStrButton *this,int param_1)

{
  *(int *)(this + 0x88) = param_1;
  return;
}
