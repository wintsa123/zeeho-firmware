// 功能：析构 QAbstractTextDocumentLayout 对象。
// 名称：~QAbstractTextDocumentLayout
// 地址：0x41b3505c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::~QAbstractTextDocumentLayout() */

QAbstractTextDocumentLayout * __thiscall
QAbstractTextDocumentLayout::~QAbstractTextDocumentLayout(QAbstractTextDocumentLayout *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf216c;
  QObject::~QObject((QObject *)this);
  return this;
}
