// 功能：功能未能确认；可见对 dynamicPageCount 的调用。
// 名称：pageCount
// 地址：0x41b3ac3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::pageCount() const */

void __thiscall QTextDocumentLayout::pageCount(QTextDocumentLayout *this)

{
  FUN_41b3cd18(*(undefined4 *)(this + 4));
  dynamicPageCount(this);
  return;
}
