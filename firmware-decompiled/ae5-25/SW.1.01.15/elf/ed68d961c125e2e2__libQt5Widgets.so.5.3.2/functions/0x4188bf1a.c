// 功能：QPinchGesture：设置 LastRotationAngle。
// 名称：setLastRotationAngle
// 地址：0x4188bf1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setLastRotationAngle(float) */

void __thiscall QPinchGesture::setLastRotationAngle(QPinchGesture *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x8c) = param_1;
  return;
}
