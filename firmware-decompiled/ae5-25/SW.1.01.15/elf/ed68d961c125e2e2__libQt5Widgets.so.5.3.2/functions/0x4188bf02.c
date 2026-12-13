// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x8c) 的值。
// 名称：lastRotationAngle
// 地址：0x4188bf02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::lastRotationAngle() const */

undefined4 __thiscall QPinchGesture::lastRotationAngle(QPinchGesture *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x8c);
}
