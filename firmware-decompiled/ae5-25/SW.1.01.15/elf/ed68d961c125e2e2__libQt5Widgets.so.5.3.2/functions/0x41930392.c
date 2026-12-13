// 功能：析构 QListView 对象。
// 名称：~QListView
// 地址：0x41930392
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::~QListView() */

QListView * __thiscall QListView::~QListView(QListView *this)

{
  *(undefined ***)this = &PTR_metaObject_41a33168;
  *(undefined ***)(this + 8) = &PTR__QListView_41a332e0;
  QAbstractItemView::~QAbstractItemView((QAbstractItemView *)this);
  return this;
}
