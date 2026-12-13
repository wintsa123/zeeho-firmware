// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 0x74) 的值。
// 名称：centerPoint
// 地址：0x4188be8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::centerPoint() const */

undefined8 __thiscall QPinchGesture::centerPoint(QPinchGesture *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0x74);
}
