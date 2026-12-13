// 功能：QTableWidget：设置 RangeSelected。
// 名称：setRangeSelected
// 地址：0x4194caa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setRangeSelected(QTableWidgetSelectionRange const&, bool) */

void __thiscall
QTableWidget::setRangeSelected(QTableWidget *this,QTableWidgetSelectionRange *param_1,bool param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  QModelIndex *pQVar5;
  code *pcVar6;
  undefined4 uVar7;
  QModelIndex aQStack_58 [16];
  QModelIndex aQStack_48 [16];
  QItemSelection aQStack_38 [20];

  iVar1 = QAbstractItemView::model((QAbstractItemView *)this);
  iVar4 = *(int *)param_1;
  pQVar5 = *(QModelIndex **)(param_1 + 4);
  QAbstractItemView::rootIndex();
  iVar1 = QAbstractItemModel::hasIndex(iVar1,iVar4,pQVar5);
  if (iVar1 != 0) {
    iVar1 = QAbstractItemView::model((QAbstractItemView *)this);
    iVar4 = *(int *)(param_1 + 8);
    pQVar5 = *(QModelIndex **)(param_1 + 0xc);
    QAbstractItemView::rootIndex();
    iVar1 = QAbstractItemModel::hasIndex(iVar1,iVar4,pQVar5);
    if (iVar1 != 0) {
      piVar2 = (int *)QAbstractItemView::model((QAbstractItemView *)this);
      pcVar6 = *(code **)(*piVar2 + 0x30);
      uVar7 = *(undefined4 *)param_1;
      uVar3 = *(undefined4 *)(param_1 + 4);
      QAbstractItemView::rootIndex();
      (*pcVar6)(aQStack_58,piVar2,uVar7,uVar3,aQStack_38);
      piVar2 = (int *)QAbstractItemView::model((QAbstractItemView *)this);
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      pcVar6 = *(code **)(*piVar2 + 0x30);
      QAbstractItemView::rootIndex();
      (*pcVar6)(aQStack_48,piVar2,uVar3,uVar7,aQStack_38);
      piVar2 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
      pcVar6 = *(code **)(*piVar2 + 0x38);
      QItemSelection::QItemSelection(aQStack_38,aQStack_58,aQStack_48);
      if (param_2) {
        uVar3 = 2;
      }
      else {
        uVar3 = 4;
      }
      (*pcVar6)(piVar2,aQStack_38,uVar3);
      FUN_4192985c(aQStack_38);
    }
  }
  return;
}
