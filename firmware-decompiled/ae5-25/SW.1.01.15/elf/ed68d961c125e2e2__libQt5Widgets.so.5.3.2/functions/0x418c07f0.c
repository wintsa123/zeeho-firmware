// 功能：QAbstractSlider：判断是否为 SliderDown。
// 名称：isSliderDown
// 地址：0x418c07f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::isSliderDown() const */

uint __thiscall QAbstractSlider::isSliderDown(QAbstractSlider *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x120) & 7) >> 2;
}
