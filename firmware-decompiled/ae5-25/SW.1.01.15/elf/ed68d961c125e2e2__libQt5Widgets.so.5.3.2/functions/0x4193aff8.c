// 功能：QTableView：设置 RootIndex。
// 名称：setRootIndex
// 地址：0x4193aff8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setRootIndex(QModelIndex const&) */

void __thiscall QTableView::setRootIndex(QTableView *this,QModelIndex *param_1)

{
  QModelIndex *pQVar1;
  int iVar2;
  QWidget *this_00;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar3 + 0x1f0));
  iVar2 = FUN_418cd874(param_1,pQVar1);
  if (iVar2 == 0) {
    (**(code **)(**(int **)(iVar3 + 0x2c0) + 0xfc))(*(int **)(iVar3 + 0x2c0),param_1);
    (**(code **)(**(int **)(iVar3 + 700) + 0xfc))(*(int **)(iVar3 + 700),param_1);
    QAbstractItemView::setRootIndex((QAbstractItemView *)this,param_1);
    return;
  }
  this_00 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  QWidget::update(this_00);
  return;
}
