// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：displayString
// 地址：0x41fe7eda
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::displayString() const */

void SpHorStrButton::displayString(void)

{
  undefined4 *in_r0;
  RefCount *this;
  int in_r1;

  this = *(RefCount **)(in_r1 + 0x20);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
