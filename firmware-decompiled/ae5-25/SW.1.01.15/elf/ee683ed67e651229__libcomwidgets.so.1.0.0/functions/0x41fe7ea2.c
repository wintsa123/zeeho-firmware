// 功能：SpHorStrButton::getButtonId() const：返回偏移 0x1c 的 QString 成员并调用 QtPrivate::RefCount::ref 增加隐式共享引用计数。
// 名称：getButtonId
// 地址：0x41fe7ea2
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::getButtonId() */

void SpHorStrButton::getButtonId(void)

{
  undefined4 *in_r0;
  RefCount *this;
  int in_r1;

  this = *(RefCount **)(in_r1 + 0x1c);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
