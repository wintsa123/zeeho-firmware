// 功能：析构 QTableView 对象。
// 名称：~QTableView
// 地址：0x41936302
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::~QTableView() */

QTableView * __thiscall QTableView::~QTableView(QTableView *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2d530;
  *(undefined ***)(this + 8) = &PTR__QTableView_41a2d6a8;
  QAbstractItemView::~QAbstractItemView((QAbstractItemView *)this);
  return this;
}
