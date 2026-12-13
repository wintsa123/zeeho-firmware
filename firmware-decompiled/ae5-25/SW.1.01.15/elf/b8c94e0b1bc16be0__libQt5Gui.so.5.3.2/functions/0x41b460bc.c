// 功能：析构 QSyntaxHighlighter 对象。
// 名称：~QSyntaxHighlighter
// 地址：0x41b460bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::~QSyntaxHighlighter() */

QSyntaxHighlighter * __thiscall QSyntaxHighlighter::~QSyntaxHighlighter(QSyntaxHighlighter *this)

{
  ~QSyntaxHighlighter(this);
  operator_delete(this);
  return this;
}
