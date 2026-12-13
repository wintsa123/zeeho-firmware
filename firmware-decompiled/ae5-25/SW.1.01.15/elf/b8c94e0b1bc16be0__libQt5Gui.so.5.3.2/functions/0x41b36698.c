// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x58) 的值。
// 名称：cursorWidth
// 地址：0x41b36698
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::cursorWidth() const */

undefined4 __thiscall QTextDocumentLayout::cursorWidth(QTextDocumentLayout *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x58);
}
