// 功能：析构 QTableView 对象。
// 名称：~QTableView
// 地址：0x41936332
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::~QTableView() */

QTableView * __thiscall QTableView::~QTableView(QTableView *this)

{
  ~QTableView(this);
  operator_delete(this);
  return this;
}
