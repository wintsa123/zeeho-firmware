// 功能：功能未能确认；可见对 QWidgetTextControl::textCursor、QTextCursor::blockFormat 的调用。
// 名称：alignment
// 地址：0x418fcca6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::alignment() const */

int QTextEdit::alignment(void)

{
  int iVar1;
  QTextCursor aQStack_1c [4];
  QTextFormat aQStack_18 [8];

  QWidgetTextControl::textCursor();
  QTextCursor::blockFormat();
  iVar1 = QTextFormat::intProperty((int)aQStack_18);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  QTextFormat::~QTextFormat(aQStack_18);
  QTextCursor::~QTextCursor(aQStack_1c);
  return iVar1;
}
