// 功能：功能未能确认；可见对 QTableView::QTableView、QAbstractItemView::setTabKeyNavigation 的调用。
// 名称：FUN_418c49b6
// 地址：0x418c49b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTableView * FUN_418c49b6(QTableView *param_1,QWidget *param_2)

{
  int *piVar1;

  QTableView::QTableView(param_1,param_2);
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined ***)param_1 = &PTR_LAB_418c3a8c_1_41a29448;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418c7f18_1_41a295c0;
  QAbstractItemView::setTabKeyNavigation((QAbstractItemView *)param_1,false);
  QTableView::setShowGrid(param_1,false);
  piVar1 = (int *)QTableView::verticalHeader(param_1);
  (**(code **)(*piVar1 + 0x34))(piVar1,0);
  piVar1 = (int *)QTableView::horizontalHeader(param_1);
  (**(code **)(*piVar1 + 0x34))(piVar1,0);
  QAbstractScrollArea::setHorizontalScrollBarPolicy((QAbstractScrollArea *)param_1,1);
  QAbstractScrollArea::setVerticalScrollBarPolicy((QAbstractScrollArea *)param_1,1);
  return param_1;
}
