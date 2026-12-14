// 功能：实现 sortItems：复制、移动或整理数据；调用 QTableWidget::sortItems、QTableView::horizontalHeader、QHeaderView::setSortIndicator，返回处理结果。
// 名称：sortItems
// 地址：0x4194c9ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::sortItems(int, Qt::SortOrder) */

void __thiscall QTableWidget::sortItems(QTableWidget *this,undefined4 param_1,undefined4 param_3)

{
  QHeaderView *pQVar1;

  (**(code **)(**(int **)(*(int *)(this + 4) + 0x18c) + 0x9c))();
  pQVar1 = (QHeaderView *)QTableView::horizontalHeader((QTableView *)this);
  QHeaderView::setSortIndicator(pQVar1,param_1,param_3);
  return;
}
