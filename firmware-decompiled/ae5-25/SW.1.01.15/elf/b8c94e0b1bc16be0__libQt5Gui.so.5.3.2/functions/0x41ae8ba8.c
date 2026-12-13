// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：reason
// 地址：0x41ae8ba8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusEvent::reason() const */

undefined4 __thiscall QFocusEvent::reason(QFocusEvent *this)

{
  return *(undefined4 *)(this + 0xc);
}
