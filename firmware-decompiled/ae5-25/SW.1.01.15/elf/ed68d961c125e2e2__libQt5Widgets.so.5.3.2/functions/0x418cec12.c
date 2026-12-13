// 功能：析构 QDateTimeEdit 对象。
// 名称：~QDateTimeEdit
// 地址：0x418cec12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::~QDateTimeEdit() */

QDateTimeEdit * __thiscall QDateTimeEdit::~QDateTimeEdit(QDateTimeEdit *this)

{
  ~QDateTimeEdit(this);
  operator_delete(this);
  return this;
}
