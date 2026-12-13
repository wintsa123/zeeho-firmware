// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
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
