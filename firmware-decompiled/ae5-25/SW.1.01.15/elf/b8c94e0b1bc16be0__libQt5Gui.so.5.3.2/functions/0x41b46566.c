// 功能：QSyntaxHighlighter：设置 格式。
// 名称：setFormat
// 地址：0x41b46566
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::setFormat(int, int, QColor const&) */

void __thiscall
QSyntaxHighlighter::setFormat(QSyntaxHighlighter *this,int param_1,int param_2,QColor *param_3)

{
  QBrush aQStack_3c [4];
  QTextCharFormat aQStack_38 [8];
  QBrush aQStack_30 [20];

  QTextCharFormat::QTextCharFormat(aQStack_38);
  QBrush::QBrush(aQStack_3c,param_3,1);
  QBrush::operator_cast_to_QVariant(aQStack_30);
  QTextFormat::setProperty((int)aQStack_38,(QVariant *)0x821);
  ::QVariant::~QVariant((QVariant *)aQStack_30);
  QBrush::~QBrush(aQStack_3c);
  setFormat(this,param_1,param_2,aQStack_38);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_38);
  return;
}
