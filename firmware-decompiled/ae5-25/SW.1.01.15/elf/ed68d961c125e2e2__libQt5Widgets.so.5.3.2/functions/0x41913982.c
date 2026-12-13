// 功能：功能未能确认；可见对 QAbstractTextDocumentLayout::document、QTextDocument::lineCount 的调用。
// 名称：documentSize
// 地址：0x41913982
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::documentSize() const */

undefined8 __thiscall QPlainTextDocumentLayout::documentSize(QPlainTextDocumentLayout *this)

{
  undefined4 uVar1;
  uint in_fpscr;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(*(int *)(this + 4) + 0x54);
  QAbstractTextDocumentLayout::document();
  uVar1 = QTextDocument::lineCount();
  uVar1 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  return CONCAT44(uVar1,uVar2);
}
