// 功能：QTextEdit：设置 FontPointSize。
// 名称：setFontPointSize
// 地址：0x418fd768
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setFontPointSize(float) */

void __thiscall QTextEdit::setFontPointSize(QTextEdit *this,float param_1)

{
  QTextCharFormat aQStack_30 [8];
  QVariant aQStack_28 [16];

  QTextCharFormat::QTextCharFormat(aQStack_30);
  ::QVariant::QVariant(aQStack_28,param_1);
  QTextFormat::setProperty((int)aQStack_30,(QVariant *)0x2001);
  ::QVariant::~QVariant(aQStack_28);
  mergeCurrentCharFormat((QTextCharFormat *)this);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
  return;
}
