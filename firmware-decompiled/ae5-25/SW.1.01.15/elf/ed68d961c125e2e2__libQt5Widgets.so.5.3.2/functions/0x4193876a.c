// 功能：QTableView：设置 Selection。
// 名称：setSelection
// 地址：0x4193876a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setSelection(QRect const&, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall QTableView::setSelection(QTableView *this,int *param_1,undefined4 param_3)

{
  int iVar1;
  QHeaderView *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  QModelIndex *pQVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  code *pcVar16;
  int local_94;
  int local_90;
  undefined4 *local_74;
  undefined1 auStack_70 [8];
  int local_68;
  int local_64;
  int local_58;
  int local_54;
  undefined1 auStack_48 [16];
  undefined4 *local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *puStack_2c;

  iVar14 = *(int *)(this + 4);
  pcVar16 = *(code **)(*(int *)this + 0xec);
  iVar1 = FUN_41934f44();
  local_38 = (undefined4 *)*param_1;
  puVar13 = (undefined4 *)param_1[2];
  if (iVar1 == 0) {
    if ((int)puVar13 <= (int)local_38) {
      local_38 = puVar13;
    }
  }
  else if ((int)local_38 < (int)puVar13) {
    local_38 = puVar13;
  }
  local_34 = param_1[3];
  if (param_1[1] <= local_34) {
    local_34 = param_1[1];
  }
  (*pcVar16)(&local_68,this,&local_38);
  pcVar16 = *(code **)(*(int *)this + 0xec);
  iVar1 = FUN_41934f44(this);
  local_38 = (undefined4 *)*param_1;
  puVar13 = (undefined4 *)param_1[2];
  if (iVar1 == 0) {
    if ((int)local_38 < (int)puVar13) {
      local_38 = puVar13;
    }
  }
  else if ((int)puVar13 <= (int)local_38) {
    local_38 = puVar13;
  }
  local_34 = param_1[3];
  if (local_34 <= param_1[1]) {
    local_34 = param_1[1];
  }
  (*pcVar16)(&local_58,this,&local_38);
  iVar1 = FUN_4186e0fe(iVar14 + 0x1a0);
  if ((((iVar1 != 0) && (iVar1 = FUN_418cd85a(&local_68), iVar1 != 0)) &&
      (iVar1 = FUN_418cd85a(&local_58), iVar1 != 0)) &&
     ((iVar1 = FUN_4193639c(*(undefined4 *)(iVar14 + 0x18c),&local_68), iVar1 != 0 &&
      (iVar1 = FUN_4193639c(*(undefined4 *)(iVar14 + 0x18c),&local_58), iVar1 != 0)))) {
    pQVar2 = (QHeaderView *)verticalHeader(this);
    iVar3 = QHeaderView::sectionsMoved(pQVar2);
    pQVar2 = (QHeaderView *)horizontalHeader(this);
    iVar4 = QHeaderView::sectionsMoved(pQVar2);
    local_74 = &QListData::shared_null;
    if (*(int *)(*(int *)(iVar14 + 0x2d4) + 0xc) == 0) {
      if (iVar3 == 0) {
        if (iVar4 == 0) {
          FUN_41934f6c(&local_38,&local_68,&local_58);
          iVar1 = QItemSelectionRange::isEmpty();
          if (iVar1 == 0) {
            FUN_41935294(&local_74,&local_38);
          }
          FUN_4192eecc(&local_38);
        }
        else {
          iVar1 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 700),local_64);
          iVar3 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 700),local_54);
          for (; iVar1 <= iVar3; iVar1 = iVar1 + 1) {
            uVar10 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar14 + 700),iVar1);
            iVar4 = local_68;
            piVar15 = *(int **)(iVar14 + 0x18c);
            pcVar16 = *(code **)(*piVar15 + 0x30);
            pQVar12 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                                ((QPersistentModelIndex *)(iVar14 + 0x1f0));
            (*pcVar16)(auStack_48,piVar15,iVar4,uVar10,pQVar12);
            iVar4 = local_58;
            piVar15 = *(int **)(iVar14 + 0x18c);
            pcVar16 = *(code **)(*piVar15 + 0x30);
            pQVar12 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                                ((QPersistentModelIndex *)(iVar14 + 0x1f0));
            (*pcVar16)(&local_38,piVar15,iVar4,uVar10,pQVar12);
            FUN_41934f6c(auStack_70,auStack_48,&local_38);
            FUN_41935294(&local_74,auStack_70);
            FUN_4192eecc(auStack_70);
          }
        }
      }
      else if (iVar4 == 0) {
        iVar1 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 0x2c0),local_68);
        iVar3 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 0x2c0),local_58);
        for (; iVar1 <= iVar3; iVar1 = iVar1 + 1) {
          uVar10 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar14 + 0x2c0),iVar1);
          iVar4 = local_64;
          piVar15 = *(int **)(iVar14 + 0x18c);
          pcVar16 = *(code **)(*piVar15 + 0x30);
          pQVar12 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                              ((QPersistentModelIndex *)(iVar14 + 0x1f0));
          (*pcVar16)(auStack_48,piVar15,uVar10,iVar4,pQVar12);
          iVar4 = local_54;
          piVar15 = *(int **)(iVar14 + 0x18c);
          pcVar16 = *(code **)(*piVar15 + 0x30);
          pQVar12 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                              ((QPersistentModelIndex *)(iVar14 + 0x1f0));
          (*pcVar16)(&local_38,piVar15,uVar10,iVar4,pQVar12);
          FUN_41934f6c(auStack_70,auStack_48,&local_38);
          FUN_41935294(&local_74,auStack_70);
          FUN_4192eecc(auStack_70);
        }
      }
      else {
        iVar1 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 0x2c0),local_68);
        iVar3 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 700),local_64);
        iVar4 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 0x2c0),local_58);
        iVar5 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 700),local_54);
        for (; iVar3 <= iVar5; iVar3 = iVar3 + 1) {
          uVar10 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar14 + 700),iVar3);
          for (iVar6 = iVar1; iVar6 <= iVar4; iVar6 = iVar6 + 1) {
            uVar11 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar14 + 0x2c0),iVar6);
            piVar15 = *(int **)(iVar14 + 0x18c);
            pcVar16 = *(code **)(*piVar15 + 0x30);
            pQVar12 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                                ((QPersistentModelIndex *)(iVar14 + 0x1f0));
            (*pcVar16)(&local_38,piVar15,uVar11,uVar10,pQVar12);
            FUN_4193bb48(auStack_48,&local_38);
            FUN_41935294(&local_74,auStack_48);
            FUN_4192eecc(auStack_48);
          }
        }
      }
    }
    else {
      iVar3 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 0x2c0),local_68);
      local_94 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 0x2c0),local_58);
      if (iVar3 <= local_94) {
        local_94 = iVar3;
      }
      iVar3 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 700),local_64);
      iVar4 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 700),local_54);
      if (iVar4 <= iVar3) {
        iVar3 = iVar4;
      }
      local_90 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 0x2c0),local_68);
      iVar4 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 0x2c0),local_58);
      if (local_90 < iVar4) {
        local_90 = iVar4;
      }
      iVar4 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 700),local_64);
      iVar5 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 700),local_54);
      if (iVar4 < iVar5) {
        iVar4 = iVar5;
      }
      do {
        local_38 = *(undefined4 **)(iVar14 + 0x2d4);
        FUN_4186dff2(local_38 + 2);
        if (-1 < (int)((uint)*(byte *)(local_38 + 4) << 0x1f)) {
          FUN_4193c072(&local_38);
        }
        iVar5 = 0;
        local_34 = 0;
        local_30 = (undefined4 *)*local_38;
        puStack_2c = local_38;
        for (; (local_34 == 0 && (local_30 != puStack_2c)); local_30 = (undefined4 *)*local_30) {
          piVar15 = (int *)local_30[2];
          local_34 = 1;
          do {
            iVar6 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 0x2c0),*piVar15);
            iVar7 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 700),piVar15[1]);
            iVar8 = FUN_4193678e(iVar14,*(undefined4 *)(iVar14 + 0x2c0),*piVar15,
                                 (piVar15[2] - *piVar15) + 1);
            iVar8 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 0x2c0),iVar8);
            iVar9 = FUN_4193678e(iVar14,*(undefined4 *)(iVar14 + 700),piVar15[1],
                                 (piVar15[3] - piVar15[1]) + 1);
            iVar9 = QHeaderView::visualIndex(*(QHeaderView **)(iVar14 + 700),iVar9);
            if ((((iVar6 <= local_90) && (iVar7 <= iVar4)) && (local_94 <= iVar8)) &&
               (iVar3 <= iVar9)) {
              if (iVar6 < local_94) {
                iVar5 = iVar1;
                local_94 = iVar6;
              }
              if (iVar7 < iVar3) {
                iVar5 = iVar1;
                iVar3 = iVar7;
              }
              if (local_90 < iVar8) {
                local_90 = iVar8;
                if (iVar4 < iVar9) {
                  iVar4 = iVar9;
                }
              }
              else {
                if (iVar9 <= iVar4) {
                  if (iVar5 == 0) goto LAB_419389b0;
                  break;
                }
                iVar4 = iVar9;
              }
              iVar5 = iVar1;
              break;
            }
LAB_419389b0:
            local_34 = local_34 + -1;
          } while (local_34 != 0);
        }
        local_34 = local_34 + 1;
        FUN_4193bca2(&local_38);
      } while (iVar5 != 0);
      for (; iVar3 <= iVar4; iVar3 = iVar3 + 1) {
        uVar10 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar14 + 700),iVar3);
        for (iVar1 = local_94; iVar1 <= local_90; iVar1 = iVar1 + 1) {
          uVar11 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar14 + 0x2c0),iVar1);
          piVar15 = *(int **)(iVar14 + 0x18c);
          pcVar16 = *(code **)(*piVar15 + 0x30);
          pQVar12 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                              ((QPersistentModelIndex *)(iVar14 + 0x1f0));
          (*pcVar16)(&local_38,piVar15,uVar11,uVar10,pQVar12);
          FUN_4193bb48(auStack_48,&local_38);
          FUN_41935294(&local_74,auStack_48);
          FUN_4192eecc(auStack_48);
        }
      }
    }
    piVar15 = (int *)FUN_4186e0fe(iVar14 + 0x1a0);
    (**(code **)(*piVar15 + 0x38))(piVar15,&local_74,param_3);
    FUN_4192985c(&local_74);
  }
  return;
}
