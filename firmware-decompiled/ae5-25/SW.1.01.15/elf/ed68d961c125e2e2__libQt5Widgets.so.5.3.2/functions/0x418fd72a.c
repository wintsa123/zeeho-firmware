// 功能：QTextEdit：设置 FontFamily。
// 名称：setFontFamily
// 地址：0x418fd72a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setFontFamily(QString const&) */

void __thiscall QTextEdit::setFontFamily(QTextEdit *this,QString *param_1)

{
  QTextCharFormat aQStack_28 [8];
  QVariant aQStack_20 [16];

  QTextCharFormat::QTextCharFormat(aQStack_28);
  ::QVariant::QVariant(aQStack_20,param_1);
  QTextFormat::setProperty((int)aQStack_28,(QVariant *)0x2000);
  ::QVariant::~QVariant(aQStack_20);
  mergeCurrentCharFormat((QTextCharFormat *)this);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_28);
  return;
}
