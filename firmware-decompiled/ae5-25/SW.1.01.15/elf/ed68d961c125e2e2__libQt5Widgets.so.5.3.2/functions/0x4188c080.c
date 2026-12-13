// 功能：读取 QTapGesture 的位置。
// 名称：position
// 地址：0x4188c080
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTapGesture::position() const */

undefined8 __thiscall QTapGesture::position(QTapGesture *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0x5c);
}
