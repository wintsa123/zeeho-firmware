// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QHeaderView::count、QHeaderView::logicalIndex、QHeaderView::isSectionHidden，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192acc6
// 地址：0x4192acc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192acc6(int param_1)

{
  int iVar1;
  int iVar2;
  QHeaderView *this;

  this = *(QHeaderView **)(param_1 + 4);
  iVar1 = QHeaderView::count(this);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return -1;
    }
    iVar2 = QHeaderView::logicalIndex(this,iVar1);
    iVar2 = QHeaderView::isSectionHidden(this,iVar2);
  } while (iVar2 != 0);
  return iVar1;
}
