// 功能：析构 QPlainTextEdit 对象。
// 名称：~QPlainTextEdit
// 地址：0x41913cbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::~QPlainTextEdit() */

QPlainTextEdit * __thiscall QPlainTextEdit::~QPlainTextEdit(QPlainTextEdit *this)

{
  ~QPlainTextEdit(this);
  operator_delete(this);
  return this;
}
