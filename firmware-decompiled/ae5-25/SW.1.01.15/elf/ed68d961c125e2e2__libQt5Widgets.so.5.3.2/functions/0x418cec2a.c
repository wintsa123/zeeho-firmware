// 功能：析构 QTimeEdit 对象。
// 名称：~QTimeEdit
// 地址：0x418cec2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeEdit::~QTimeEdit() */

QTimeEdit * __thiscall QTimeEdit::~QTimeEdit(QTimeEdit *this)

{
  ~QTimeEdit(this);
  operator_delete(this);
  return this;
}
