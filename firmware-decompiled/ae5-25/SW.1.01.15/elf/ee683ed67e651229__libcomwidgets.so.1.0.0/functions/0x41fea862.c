// 功能：读取并返回 this 偏移 0x44 处的字段。
// 名称：maxValue
// 地址：0x41fea862
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::maxValue() const */

undefined4 __thiscall SpSetupSlider::maxValue(SpSetupSlider *this)

{
  return *(undefined4 *)(this + 0x44);
}
