// 功能：功能未能确认；可见对 QTextDocumentLayout::QTextDocumentLayout 的调用。
// 名称：documentLayout
// 地址：0x41b28396
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::documentLayout() const */

undefined4 __thiscall QTextDocument::documentLayout(QTextDocument *this)

{
  QTextDocumentLayout *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x94) == 0) {
    this_00 = operator_new(8);
    QTextDocumentLayout::QTextDocumentLayout(this_00,this);
    FUN_41b2db76(iVar1,this_00);
  }
  return *(undefined4 *)(iVar1 + 0x94);
}
