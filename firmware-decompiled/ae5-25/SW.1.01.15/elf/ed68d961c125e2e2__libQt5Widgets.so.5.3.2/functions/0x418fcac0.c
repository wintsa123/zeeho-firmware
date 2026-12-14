// 功能：实现 fontWeight：处理相关业务逻辑；调用 QTextEdit::fontWeight、QWidgetTextControl::textCursor、QTextCursor::charFormat、QTextFormat::intProperty、QTextFormat::~QTextFormat，根据条件分支处理，返回处理结果。
// 名称：fontWeight
// 地址：0x418fcac0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::fontWeight() const */

int QTextEdit::fontWeight(void)

{
  int iVar1;
  QTextCursor aQStack_1c [4];
  QTextFormat aQStack_18 [8];

  QWidgetTextControl::textCursor();
  QTextCursor::charFormat();
  iVar1 = QTextFormat::intProperty((int)aQStack_18);
  if (iVar1 == 0) {
    iVar1 = 0x32;
  }
  QTextFormat::~QTextFormat(aQStack_18);
  QTextCursor::~QTextCursor(aQStack_1c);
  return iVar1;
}
