// 功能：QAbstractSlider：设置 Tracking。
// 名称：setTracking
// 地址：0x418c07d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setTracking(bool) */

void __thiscall QAbstractSlider::setTracking(QAbstractSlider *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x120) = *(byte *)(*(int *)(this + 4) + 0x120) & 0xfe | param_1;
  return;
}
