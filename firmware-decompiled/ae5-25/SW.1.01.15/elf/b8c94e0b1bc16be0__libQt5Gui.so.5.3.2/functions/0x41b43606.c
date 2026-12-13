// 功能：功能未能确认；可见对 lastPosition、QTextCursor::QTextCursor 的调用。
// 名称：lastCursorPosition
// 地址：0x41b43606
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::lastCursorPosition() const */

void QTextTableCell::lastCursorPosition(void)

{
  QTextCursor *in_r0;
  int iVar1;
  int *in_r1;
  QTextDocumentPrivate *pQVar2;

  pQVar2 = *(QTextDocumentPrivate **)(*(int *)(*in_r1 + 4) + 0x40);
  iVar1 = lastPosition();
  QTextCursor::QTextCursor(in_r0,pQVar2,iVar1);
  return;
}
