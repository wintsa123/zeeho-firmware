// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0xa0) 的值。
// 名称：contentHasAlignment
// 地址：0x41b366d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::contentHasAlignment() const */

undefined1 __thiscall QTextDocumentLayout::contentHasAlignment(QTextDocumentLayout *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0xa0);
}
