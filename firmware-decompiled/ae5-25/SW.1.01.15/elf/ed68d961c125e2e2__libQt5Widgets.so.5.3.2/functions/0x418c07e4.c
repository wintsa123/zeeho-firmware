// 功能：QAbstractSlider：检查是否具有 Tracking。
// 名称：hasTracking
// 地址：0x418c07e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::hasTracking() const */

byte __thiscall QAbstractSlider::hasTracking(QAbstractSlider *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x120) & 1;
}
