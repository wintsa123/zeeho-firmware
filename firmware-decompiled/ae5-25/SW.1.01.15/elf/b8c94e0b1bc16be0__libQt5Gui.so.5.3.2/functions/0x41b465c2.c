// 功能：QSyntaxHighlighter：设置 格式。
// 名称：setFormat
// 地址：0x41b465c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::setFormat(int, int, QFont const&) */

void __thiscall
QSyntaxHighlighter::setFormat(QSyntaxHighlighter *this,int param_1,int param_2,QFont *param_3)

{
  QSyntaxHighlighter *pQStack_20;
  int iStack_1c;

  pQStack_20 = this;
  iStack_1c = param_1;
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)&pQStack_20);
  QTextCharFormat::setFont((QTextCharFormat *)&pQStack_20,param_3);
  setFormat(this,param_1,param_2,(QTextCharFormat *)&pQStack_20);
  QTextFormat::~QTextFormat((QTextFormat *)&pQStack_20);
  return;
}
