// 功能：QPinchGesture：设置 LastScaleFactor。
// 名称：setLastScaleFactor
// 地址：0x4188beea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setLastScaleFactor(float) */

void __thiscall QPinchGesture::setLastScaleFactor(QPinchGesture *this,float param_1)

{
  *(float *)(*(int *)(this + 4) + 0x80) = param_1;
  return;
}
