// 功能：构造 SetListView 对象。
// 名称：SetListView
// 地址：0x11b820
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetListView::SetListView(QWidget*) */

SetListView * __thiscall SetListView::SetListView(SetListView *this,QWidget *param_1)

{
  int iVar1;

  QTableView::QTableView((QTableView *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212b3e8;
  *(undefined **)(this + 8) = &DAT_0212b560;
  *(undefined4 *)(this + 0x18) = 0x42;
  *(undefined4 *)(this + 0x1c) = 0x21c;
  QTableView::horizontalHeader();
  QWidget::hide();
  QTableView::verticalHeader();
  QWidget::hide();
  QAbstractScrollArea::horizontalScrollBar();
  QWidget::hide();
  QAbstractScrollArea::verticalScrollBar();
  QWidget::hide();
  QAbstractItemView::setSelectionMode(this,1);
  QAbstractItemView::setSelectionBehavior(this,1);
  QAbstractItemView::setVerticalScrollMode(this,0);
  iVar1 = QTableView::verticalHeader();
  QHeaderView::setDefaultSectionSize(iVar1);
  iVar1 = QTableView::horizontalHeader();
  QHeaderView::setDefaultSectionSize(iVar1);
  QTableView::setShowGrid(SUB41(this,0));
  return this;
}
