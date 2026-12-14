// 功能：实现 sortByColumn：复制、移动或整理数据；调用 QTableView::sortByColumn、QHeaderView::setSortIndicator、QHeaderView::sortIndicatorOrder，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sortByColumn
// 地址：0x41936e42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::sortByColumn(int, Qt::SortOrder) */

void QTableView::sortByColumn(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;

  QHeaderView::setSortIndicator(*(QHeaderView **)(*(int *)(param_1 + 4) + 700));
  if (param_2 == -1) {
    return;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18c);
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x9c);
  uVar1 = QHeaderView::sortIndicatorOrder(*(QHeaderView **)(*(int *)(param_1 + 4) + 700));
                    /* WARNING: Could not recover jumptable at 0x41936e3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,param_2,uVar1);
  return;
}
