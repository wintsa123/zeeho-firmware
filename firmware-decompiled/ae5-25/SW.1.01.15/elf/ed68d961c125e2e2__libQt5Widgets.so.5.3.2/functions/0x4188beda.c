// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x84) 的值。
// 名称：scaleFactor
// 地址：0x4188beda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::scaleFactor() const */

undefined4 __thiscall QPinchGesture::scaleFactor(QPinchGesture *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x84);
}
