// 功能：析构 QTextEdit 对象。
// 名称：~QTextEdit
// 地址：0x418fc032
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::~QTextEdit() */

QTextEdit * __thiscall QTextEdit::~QTextEdit(QTextEdit *this)

{
  ~QTextEdit(this);
  operator_delete(this);
  return this;
}
