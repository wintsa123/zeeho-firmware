// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 0x6c) 的值。
// 名称：lastCenterPoint
// 地址：0x4188be72
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::lastCenterPoint() const */

undefined8 __thiscall QPinchGesture::lastCenterPoint(QPinchGesture *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0x6c);
}
