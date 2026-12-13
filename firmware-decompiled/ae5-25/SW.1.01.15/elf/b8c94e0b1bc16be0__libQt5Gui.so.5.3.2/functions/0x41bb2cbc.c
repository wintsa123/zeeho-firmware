// 功能：读取并返回 this 偏移 0x40 处的字段。
// 名称：visualDirection
// 地址：0x41bb2cbc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::visualDirection() const */

undefined4 __thiscall QGridLayoutEngine::visualDirection(QGridLayoutEngine *this)

{
  return *(undefined4 *)(this + 0x40);
}
