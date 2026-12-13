// 功能：功能未能确认；可见对 QMetaObject::cast、QListView::spacing 的调用。
// 名称：FUN_418c92aa
// 地址：0x418c92aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c92aa(void)

{
  QListView *this;
  QTableView *this_00;

  this = (QListView *)QMetaObject::cast((QObject *)&QListView::staticMetaObject);
  if (this != (QListView *)0x0) {
    QListView::spacing(this);
    return;
  }
  this_00 = (QTableView *)QMetaObject::cast((QObject *)&QTableView::staticMetaObject);
  if (this_00 != (QTableView *)0x0) {
    QTableView::showGrid(this_00);
  }
  return;
}
