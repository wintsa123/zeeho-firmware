// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：angle
// 地址：0x41b5e8f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QConicalGradient::angle() const */

undefined4 __thiscall QConicalGradient::angle(QConicalGradient *this)

{
  return *(undefined4 *)(this + 0x14);
}
