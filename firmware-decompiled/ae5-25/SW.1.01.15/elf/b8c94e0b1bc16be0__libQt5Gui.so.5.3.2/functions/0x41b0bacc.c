// 功能：功能未能确认；可见对 toString 的调用。
// 名称：key
// 地址：0x41b0bacc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::key() const */

QFont * __thiscall QFont::key(QFont *this)

{
  toString();
  return this;
}
