// 功能：功能未能确认；可见对 dynamicDocumentSize 的调用。
// 名称：documentSize
// 地址：0x41b3ac4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::documentSize() const */

void __thiscall QTextDocumentLayout::documentSize(QTextDocumentLayout *this)

{
  FUN_41b3cd18(*(undefined4 *)(this + 4));
  dynamicDocumentSize(this);
  return;
}
