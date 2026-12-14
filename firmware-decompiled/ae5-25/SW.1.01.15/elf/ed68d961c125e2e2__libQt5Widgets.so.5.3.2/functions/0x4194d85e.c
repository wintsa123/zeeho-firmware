// 功能：实现 selectedRanges：处理相关业务逻辑；调用 QTableWidget::selectedRanges、QAbstractItemView::selectionModel、QItemSelectionModel::selection、FUN_4192972e、FUN_4192985c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：selectedRanges
// 地址：0x4194d85e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::selectedRanges() const */

void QTableWidget::selectedRanges(void)

{
  undefined4 *in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  QTableWidgetSelectionRange *this;
  QAbstractItemView *in_r1;
  int iVar6;
  int local_34;
  QTableWidgetSelectionRange aQStack_30 [16];

  QAbstractItemView::selectionModel(in_r1);
  QItemSelectionModel::selection();
  FUN_4192972e(&local_34,aQStack_30);
  FUN_4192985c(aQStack_30);
  iVar6 = 0;
  *in_r0 = &QListData::shared_null;
  while( true ) {
    if (*(int *)(local_34 + 0xc) - *(int *)(local_34 + 8) <= iVar6) break;
    FUN_419351f4(&local_34,iVar6);
    iVar1 = QPersistentModelIndex::row();
    FUN_419351f4(&local_34,iVar6);
    iVar2 = QPersistentModelIndex::column();
    FUN_419351f4(&local_34,iVar6);
    iVar3 = QPersistentModelIndex::row();
    FUN_419351f4(&local_34,iVar6);
    iVar4 = QPersistentModelIndex::column();
    QTableWidgetSelectionRange::QTableWidgetSelectionRange(aQStack_30,iVar1,iVar2,iVar3,iVar4);
    if (*(uint *)*in_r0 < 2) {
      puVar5 = (undefined4 *)QListData::append();
    }
    else {
      puVar5 = (undefined4 *)FUN_4194fc6c();
    }
    this = operator_new(0x10);
    iVar6 = iVar6 + 1;
    QTableWidgetSelectionRange::QTableWidgetSelectionRange(this,aQStack_30);
    *puVar5 = this;
    QTableWidgetSelectionRange::~QTableWidgetSelectionRange(aQStack_30);
  }
  FUN_4192985c(&local_34);
  return;
}
