// 功能：实现 fontUnderline：处理相关业务逻辑；调用 QTextEdit::fontUnderline、QWidgetTextControl::textCursor、QTextCursor::charFormat、QTextCharFormat::fontUnderline、QTextFormat::~QTextFormat，返回处理结果。
// 名称：fontUnderline
// 地址：0x418fcafc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::fontUnderline() const */

undefined4 QTextEdit::fontUnderline(void)

{
  undefined4 uVar1;
  QTextCursor aQStack_1c [4];
  QTextFormat aQStack_18 [8];

  QWidgetTextControl::textCursor();
  QTextCursor::charFormat();
  uVar1 = QTextCharFormat::fontUnderline();
  QTextFormat::~QTextFormat(aQStack_18);
  QTextCursor::~QTextCursor(aQStack_1c);
  return uVar1;
}
