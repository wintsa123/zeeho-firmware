// 功能：析构 QTimeEdit 对象。
// 名称：~QTimeEdit
// 地址：0x418cebba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeEdit::~QTimeEdit() */

QTimeEdit * __thiscall QTimeEdit::~QTimeEdit(QTimeEdit *this)

{
  *(undefined ***)this = &PTR_metaObject_41a29c20;
  *(undefined ***)(this + 8) = &PTR__QTimeEdit_41a29d0c;
  QDateTimeEdit::~QDateTimeEdit((QDateTimeEdit *)this);
  return this;
}
