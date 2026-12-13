// 功能：QTextEdit：设置 FontUnderline。
// 名称：setFontUnderline
// 地址：0x418fd7f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setFontUnderline(bool) */

void __thiscall QTextEdit::setFontUnderline(QTextEdit *this,bool param_1)

{
  QTextCharFormat aQStack_28 [8];
  QVariant aQStack_20 [16];

  QTextCharFormat::QTextCharFormat(aQStack_28);
  ::QVariant::QVariant(aQStack_20,(uint)param_1);
  QTextFormat::setProperty((int)aQStack_28,(QVariant *)0x2023);
  ::QVariant::~QVariant(aQStack_20);
  mergeCurrentCharFormat((QTextCharFormat *)this);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_28);
  return;
}
