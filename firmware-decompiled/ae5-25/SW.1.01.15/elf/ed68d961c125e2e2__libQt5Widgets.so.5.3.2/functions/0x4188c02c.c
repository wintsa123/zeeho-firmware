// 功能：QSwipeGesture：设置 SwipeAngle。
// 名称：setSwipeAngle
// 地址：0x4188c02c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSwipeGesture::setSwipeAngle(float) */

void __thiscall QSwipeGesture::setSwipeAngle(QSwipeGesture *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 100) = param_1;
  return;
}
