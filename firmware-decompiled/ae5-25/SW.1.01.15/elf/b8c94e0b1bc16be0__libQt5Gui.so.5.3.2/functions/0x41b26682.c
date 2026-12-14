// 功能：实现 lastCursorPosition：处理相关业务逻辑；调用 QTextFrame::lastCursorPosition、lastPosition、QTextCursor::QTextCursor，返回处理结果。
// 名称：lastCursorPosition
// 地址：0x41b26682
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::lastCursorPosition() const */

void QTextFrame::lastCursorPosition(void)

{
  QTextCursor *in_r0;
  int iVar1;
  QTextFrame *in_r1;
  QTextDocumentPrivate *pQVar2;

  pQVar2 = *(QTextDocumentPrivate **)(*(int *)(in_r1 + 4) + 0x40);
  iVar1 = lastPosition(in_r1);
  QTextCursor::QTextCursor(in_r0,pQVar2,iVar1);
  return;
}
