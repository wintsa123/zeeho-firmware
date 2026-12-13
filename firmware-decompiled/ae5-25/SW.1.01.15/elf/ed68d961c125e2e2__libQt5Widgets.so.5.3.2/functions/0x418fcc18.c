// 功能：功能未能确认；可见对 QWidgetTextControl::textCursor、QTextCursor::charFormat 的调用。
// 名称：currentFont
// 地址：0x418fcc18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::currentFont() const */

void QTextEdit::currentFont(void)

{
  QTextCursor aQStack_1c [4];
  QTextFormat aQStack_18 [8];

  QWidgetTextControl::textCursor();
  QTextCursor::charFormat();
  QTextCharFormat::font();
  QTextFormat::~QTextFormat(aQStack_18);
  QTextCursor::~QTextCursor(aQStack_1c);
  return;
}
