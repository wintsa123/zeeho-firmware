// 功能：析构 QItemEditorFactory 对象。
// 名称：~QItemEditorFactory
// 地址：0x41950d50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemEditorFactory::~QItemEditorFactory() */

QItemEditorFactory * __thiscall QItemEditorFactory::~QItemEditorFactory(QItemEditorFactory *this)

{
  ~QItemEditorFactory(this);
  operator_delete(this);
  return this;
}
