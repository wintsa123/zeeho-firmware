// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：totalValue
// 地址：0x41fe9e5e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::totalValue() const */

undefined4 __thiscall SpMultipleButton::totalValue(SpMultipleButton *this)

{
  return *(undefined4 *)(this + 0x20);
}
