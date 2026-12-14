// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QListView::spacing、QTableView::showGrid，根据条件分支处理。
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
