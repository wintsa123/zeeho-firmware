// 功能：SpHorStrButton::displayString() const：返回偏移 0x20 的 QString 成员并调用 QtPrivate::RefCount::ref 增加隐式共享引用计数。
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
