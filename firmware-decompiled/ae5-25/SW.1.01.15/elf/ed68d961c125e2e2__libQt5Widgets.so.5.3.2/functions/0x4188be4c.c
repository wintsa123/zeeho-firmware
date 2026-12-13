// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x60) 的值。
// 名称：changeFlags
// 地址：0x4188be4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::changeFlags() const */

undefined4 __thiscall QPinchGesture::changeFlags(QPinchGesture *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x60);
}
