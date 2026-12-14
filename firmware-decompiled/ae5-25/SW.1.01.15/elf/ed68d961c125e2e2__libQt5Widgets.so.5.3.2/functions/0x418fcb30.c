// 功能：实现 fontItalic：处理相关业务逻辑；调用 QTextEdit::fontItalic、QWidgetTextControl::textCursor、QTextCursor::charFormat、QTextFormat::boolProperty、QTextFormat::~QTextFormat，返回处理结果。
// 名称：fontItalic
// 地址：0x418fcb30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::fontItalic() const */

undefined4 QTextEdit::fontItalic(void)

{
  undefined4 uVar1;
  QTextCursor aQStack_1c [4];
  QTextFormat aQStack_18 [8];

  QWidgetTextControl::textCursor();
  QTextCursor::charFormat();
  uVar1 = QTextFormat::boolProperty((int)aQStack_18);
  QTextFormat::~QTextFormat(aQStack_18);
  QTextCursor::~QTextCursor(aQStack_1c);
  return uVar1;
}
