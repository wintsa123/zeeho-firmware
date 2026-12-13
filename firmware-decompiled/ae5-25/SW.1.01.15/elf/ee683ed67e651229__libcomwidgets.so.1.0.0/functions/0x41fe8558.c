// 功能：读取并返回 this 偏移 0x84 处的字段。
// 名称：buttonId
// 地址：0x41fe8558
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::buttonId() const */

undefined4 __thiscall SpVerStrButton::buttonId(SpVerStrButton *this)

{
  return *(undefined4 *)(this + 0x84);
}
