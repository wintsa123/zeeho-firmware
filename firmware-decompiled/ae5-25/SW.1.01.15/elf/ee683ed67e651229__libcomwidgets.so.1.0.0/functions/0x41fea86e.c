// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：topValue
// 地址：0x41fea86e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::topValue() const */

undefined4 __thiscall SpSetupSlider::topValue(SpSetupSlider *this)

{
  return *(undefined4 *)(this + 0x18);
}
