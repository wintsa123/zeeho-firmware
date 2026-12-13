// 功能：功能未能确认；可见对 QTextCursor::blockFormat、QTextCursor::currentList 的调用。
// 名称：FUN_419093bc
// 地址：0x419093bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419093bc(int param_1)

{
  QTextFormat *pQVar1;
  int iVar2;
  QTextFormat aQStack_28 [8];
  QTextBlockFormat aQStack_20 [12];

  QTextCursor::blockFormat();
  pQVar1 = (QTextFormat *)QTextCursor::currentList();
  if (pQVar1 == (QTextFormat *)0x0) {
    QTextBlockFormat::QTextBlockFormat(aQStack_20);
    iVar2 = QTextFormat::intProperty((int)aQStack_28);
    FUN_4190e230(aQStack_20,iVar2 + -1);
    QTextCursor::mergeBlockFormat((QTextBlockFormat *)(param_1 + 0x48));
  }
  else {
    FUN_4190e278(aQStack_20,pQVar1);
    iVar2 = QTextFormat::intProperty((int)aQStack_20);
    FUN_4190e254(aQStack_20,iVar2 + -1);
    QTextObject::setFormat(pQVar1);
  }
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
  QTextFormat::~QTextFormat(aQStack_28);
  return;
}
