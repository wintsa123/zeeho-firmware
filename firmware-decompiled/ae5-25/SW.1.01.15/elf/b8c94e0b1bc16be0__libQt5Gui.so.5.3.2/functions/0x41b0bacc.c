// 功能：实现 key：处理相关业务逻辑；调用 QFont::key、toString，返回处理结果。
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
