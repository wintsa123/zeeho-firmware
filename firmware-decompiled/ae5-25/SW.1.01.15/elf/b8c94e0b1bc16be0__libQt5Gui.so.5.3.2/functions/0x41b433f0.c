// 功能：功能未能确认；可见对 firstPosition、QTextCursor::QTextCursor 的调用。
// 名称：firstCursorPosition
// 地址：0x41b433f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::firstCursorPosition() const */

void QTextTableCell::firstCursorPosition(void)

{
  QTextCursor *in_r0;
  int iVar1;
  QTextTableCell *in_r1;
  QTextDocumentPrivate *pQVar2;

  pQVar2 = *(QTextDocumentPrivate **)(*(int *)(*(int *)in_r1 + 4) + 0x40);
  iVar1 = firstPosition(in_r1);
  QTextCursor::QTextCursor(in_r0,pQVar2,iVar1);
  return;
}
