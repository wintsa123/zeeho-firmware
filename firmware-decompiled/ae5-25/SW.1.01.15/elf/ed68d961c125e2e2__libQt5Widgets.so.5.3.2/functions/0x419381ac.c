// 功能：构造 QTableView 对象。
// 名称：QTableView
// 地址：0x419381ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::QTableView(QTableViewPrivate&, QWidget*) */

QTableView * __thiscall
QTableView::QTableView(QTableView *this,QTableViewPrivate *param_1,QWidget *param_2)

{
  QAbstractItemView::QAbstractItemView
            ((QAbstractItemView *)this,(QAbstractItemViewPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2d530;
  *(undefined ***)(this + 8) = &PTR__QTableView_41a2d6a8;
  FUN_41938048(*(undefined4 *)(this + 4));
  return this;
}
