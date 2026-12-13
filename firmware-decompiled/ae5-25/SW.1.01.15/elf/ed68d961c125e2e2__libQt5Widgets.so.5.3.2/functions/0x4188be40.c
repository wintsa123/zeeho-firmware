// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x5c) 的值。
// 名称：totalChangeFlags
// 地址：0x4188be40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::totalChangeFlags() const */

undefined4 __thiscall QPinchGesture::totalChangeFlags(QPinchGesture *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x5c);
}
