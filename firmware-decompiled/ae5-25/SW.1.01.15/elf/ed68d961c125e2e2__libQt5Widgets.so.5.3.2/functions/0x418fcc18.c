// 功能：实现 currentFont：处理相关业务逻辑；调用 QTextEdit::currentFont、QWidgetTextControl::textCursor、QTextCursor::charFormat、QTextCharFormat::font、QTextFormat::~QTextFormat，返回处理结果。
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
