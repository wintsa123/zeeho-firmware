// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x58) 的值。
// 名称：revision
// 地址：0x41b2838a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::revision() const */

undefined4 __thiscall QTextDocument::revision(QTextDocument *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x58);
}
