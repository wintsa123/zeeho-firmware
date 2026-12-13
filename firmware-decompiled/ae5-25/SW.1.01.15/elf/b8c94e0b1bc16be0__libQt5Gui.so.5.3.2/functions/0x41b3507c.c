// 功能：析构 QAbstractTextDocumentLayout 对象。
// 名称：~QAbstractTextDocumentLayout
// 地址：0x41b3507c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::~QAbstractTextDocumentLayout() */

QAbstractTextDocumentLayout * __thiscall
QAbstractTextDocumentLayout::~QAbstractTextDocumentLayout(QAbstractTextDocumentLayout *this)

{
  ~QAbstractTextDocumentLayout(this);
  operator_delete(this);
  return this;
}
