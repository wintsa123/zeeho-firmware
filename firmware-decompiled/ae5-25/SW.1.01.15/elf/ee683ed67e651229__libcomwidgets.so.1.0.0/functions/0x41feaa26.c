// 功能：读取并返回 this 偏移 0x2c 处的字段。
// 名称：sliderYDeviation
// 地址：0x41feaa26
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::sliderYDeviation() const */

undefined4 __thiscall SpSetupSlider::sliderYDeviation(SpSetupSlider *this)

{
  return *(undefined4 *)(this + 0x2c);
}
