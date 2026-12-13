// 功能：析构 QTextEdit 对象。
// 名称：~QTextEdit
// 地址：0x418fc004
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::~QTextEdit() */

QTextEdit * __thiscall QTextEdit::~QTextEdit(QTextEdit *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2b610;
  *(undefined ***)(this + 8) = &PTR__QTextEdit_41a2b704;
  QAbstractScrollArea::~QAbstractScrollArea((QAbstractScrollArea *)this);
  return this;
}
