// 功能：返回表达式 *(undefined2 *)(*(int *)(this + 4) + 0x84) 的值。
// 名称：padChar
// 地址：0x4155d36c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::padChar() const */

undefined2 __thiscall QTextStream::padChar(QTextStream *this)

{
  return *(undefined2 *)(*(int *)(this + 4) + 0x84);
}
