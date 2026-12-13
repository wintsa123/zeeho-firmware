// 功能：功能未能确认；可见对 QTextDocumentFragment::fromHtml、insertFragment 的调用。
// 名称：insertHtml
// 地址：0x41b3e6b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertHtml(QString const&) */

void QTextCursor::insertHtml(QString *param_1)

{
  QString *in_r1;
  QTextDocumentFragment aQStack_14 [8];

  if (*(int *)param_1 != 0) {
    FUN_41b3fa9a();
    if (*(int *)(*(int *)param_1 + 4) != 0) {
      FUN_41b3fa9a(param_1);
      QTextDocumentFragment::fromHtml
                (aQStack_14,in_r1,*(QTextDocument **)(*(int *)(*(int *)param_1 + 4) + 4));
      insertFragment((QTextDocumentFragment *)param_1);
      QTextDocumentFragment::~QTextDocumentFragment(aQStack_14);
    }
  }
  return;
}
