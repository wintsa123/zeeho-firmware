// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCursor 的调用。
// 名称：rehighlight
// 地址：0x41b46434
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::rehighlight() */

void QSyntaxHighlighter::rehighlight(void)

{
  int in_r0;
  QTextDocument *pQVar1;
  int iVar2;
  QTextCursor aQStack_14 [8];

  iVar2 = *(int *)(in_r0 + 4);
  pQVar1 = (QTextDocument *)FUN_41ae3b82(iVar2 + 0x40);
  if (pQVar1 != (QTextDocument *)0x0) {
    QTextCursor::QTextCursor(aQStack_14,pQVar1);
    FUN_41b467da(iVar2,aQStack_14,0xb);
    QTextCursor::~QTextCursor(aQStack_14);
  }
  return;
}
