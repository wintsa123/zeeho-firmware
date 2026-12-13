// 功能：QGesture：检查是否具有 HotSpot。
// 名称：hasHotSpot
// 地址：0x4188bca8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::hasHotSpot() const */

byte __thiscall QGesture::hasHotSpot(QGesture *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x58) & 1;
}
