// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：FUN_4194e2b4
// 地址：0x4194e2b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194e2b4(QList *param_1,QModelIndex *param_2,int param_3,int *param_4)

{
  int *piVar1;
  QTableView *this;
  QHeaderView *pQVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  QList *pQVar8;
  int iVar9;
  int iVar10;
  QModelIndex *pQVar11;
  int local_58;
  int local_54;
  undefined4 local_50;
  QList aQStack_4c [4];
  undefined4 local_48 [4];
  undefined4 *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar10 = *(int *)(*(int *)(param_1 + 0x14) + 4) * (int)param_2 + param_3;
  if (((-1 < iVar10) && (iVar7 = *(int *)(param_1 + 0xc), iVar10 < *(int *)(iVar7 + 4))) &&
     (piVar1 = *(int **)(iVar7 + iVar10 * 4 + *(int *)(iVar7 + 0xc)), piVar1 != param_4)) {
    if (piVar1 != (int *)0x0) {
      piVar1[3] = 0;
      (**(code **)(*piVar1 + 4))();
    }
    this = (QTableView *)QMetaObject::cast((QObject *)&QTableWidget::staticMetaObject);
    if (param_4 != (int *)0x0) {
      *(int *)(param_4[4] + 4) = iVar10;
    }
    pQVar8 = param_1 + 0xc;
    piVar1 = (int *)FUN_4194faea(pQVar8,iVar10);
    *piVar1 = (int)param_4;
    if ((this != (QTableView *)0x0) && (iVar10 = QTableWidget::isSortingEnabled(), iVar10 != 0)) {
      pQVar2 = (QHeaderView *)QTableView::horizontalHeader(this);
      iVar10 = QHeaderView::sortIndicatorSection(pQVar2);
      if (iVar10 == param_3) {
        pQVar2 = (QHeaderView *)QTableView::horizontalHeader(this);
        uVar3 = QHeaderView::sortIndicatorOrder(pQVar2);
        FUN_4194cf50(&local_58,param_1,param_3);
        if ((int)param_2 < *(int *)(local_58 + 4)) {
          FUN_4194fad2(&local_58,param_2);
        }
        if (param_4 == (int *)0x0) {
          pQVar11 = *(QModelIndex **)(local_58 + 4);
        }
        else {
          local_48[0] = FUN_4194fa1a(&local_58);
          FUN_4194f9ea(&local_58);
          local_38 = (undefined4 *)FUN_4194c1d0(local_58);
          iVar10 = FUN_4194c36e(local_48,&local_38,uVar3,param_4);
          iVar7 = FUN_4194fa1a(&local_58);
          if (iVar10 - iVar7 < 0) {
            pQVar11 = (QModelIndex *)0x0;
          }
          else {
            pQVar11 = (QModelIndex *)(iVar10 - iVar7 >> 2);
          }
        }
        if (pQVar11 != param_2) {
          local_38 = &QListData::shared_null;
          QAbstractItemModel::layoutAboutToBeChanged(param_1,&local_38,0);
          FUN_4191feca(&local_38);
          local_30 = 0;
          uStack_2c = 0;
          local_38 = (undefined4 *)0xffffffff;
          uStack_34 = 0xffffffff;
          iVar10 = (**(code **)(*(int *)param_1 + 0x40))(param_1,&local_38);
          FUN_4194f7b8(&local_54,iVar10);
          for (iVar7 = 0; iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 4) * (int)param_2,
              iVar7 < iVar10; iVar7 = iVar7 + 1) {
            iVar9 = *(int *)(param_1 + 0xc);
            iVar4 = *(int *)(iVar9 + 0xc);
            puVar5 = (undefined4 *)FUN_4194faea(&local_54,iVar7);
            *puVar5 = *(undefined4 *)(iVar9 + iVar4 + (iVar6 + iVar7) * 4);
          }
          FUN_4194fab6(pQVar8,iVar6,iVar10);
          local_38 = (undefined4 *)0x0;
          FUN_4194fa2a(pQVar8,(int)pQVar11 * *(int *)(*(int *)(param_1 + 0x14) + 4),iVar10,&local_38
                      );
          for (iVar7 = 0; iVar6 = local_54, iVar7 < iVar10; iVar7 = iVar7 + 1) {
            iVar4 = *(int *)(local_54 + 0xc);
            puVar5 = (undefined4 *)
                     FUN_4194faea(pQVar8,*(int *)(*(int *)(param_1 + 0x14) + 4) * (int)pQVar11 +
                                         iVar7);
            *puVar5 = *(undefined4 *)(iVar6 + iVar4 + iVar7 * 4);
          }
          pQVar8 = param_1 + 0x10;
          local_50 = *(undefined4 *)
                      (*(int *)pQVar8 + (int)param_2 * 4 + *(int *)(*(int *)pQVar8 + 0xc));
          FUN_4194fad2(pQVar8,param_2);
          FUN_4194fa4c(pQVar8,pQVar11,&local_50);
          QAbstractItemModel::persistentIndexList();
          FUN_41929d0e(local_48,aQStack_4c);
          FUN_4194d726(param_1,local_48,param_2,pQVar11);
          QAbstractItemModel::changePersistentIndexList(param_1,aQStack_4c);
          local_38 = &QListData::shared_null;
          QAbstractItemModel::layoutChanged(param_1,&local_38,0);
          FUN_4191feca(&local_38);
          FUN_418cdada(local_48);
          FUN_418cdada(aQStack_4c);
          FUN_4194f66c(&local_54);
          FUN_4194f66c(&local_58);
          return;
        }
        FUN_4194f66c(&local_58);
      }
    }
    local_38 = (undefined4 *)0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    QAbstractTableModel::index((int)local_48,(int)param_1,param_2);
    local_38 = &QArrayData::shared_null;
    QAbstractItemModel::dataChanged
              ((QModelIndex *)param_1,(QModelIndex *)local_48,(QVector *)local_48);
    FUN_4187c7ce(&local_38);
  }
  return;
}
