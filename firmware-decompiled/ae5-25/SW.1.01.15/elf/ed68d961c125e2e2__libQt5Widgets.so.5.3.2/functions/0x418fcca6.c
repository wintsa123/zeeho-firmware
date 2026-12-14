// 功能：实现 alignment：处理相关业务逻辑；调用 QTextEdit::alignment、QWidgetTextControl::textCursor、QTextCursor::blockFormat、QTextFormat::intProperty、QTextFormat::~QTextFormat，根据条件分支处理，返回处理结果。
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
