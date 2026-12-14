// 功能：实现 moveCursor：复制、移动或整理数据；调用 QTableView::moveCursor、QPersistentModelIndex::operator_cast_to_QModelIndex_、QHeaderView::logicalIndex、isRowHidden、isColumnHidden，操作全局量 LAB_419371a6、LAB_4193718e，按多分支选择处理路径，包含循环遍历。
// 名称：moveCursor
// 地址：0x41937104
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::moveCursor(QAbstractItemView::CursorAction, QFlags<Qt::KeyboardModifier>) */

int * QTableView::moveCursor(int *param_1,int *param_2,uint param_3,uint param_4)

{
  QModelIndex *pQVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  QModelIndex *pQVar10;
  QPersistentModelIndex *this;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  code *pcVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  uint local_68;
  int local_60;
  int local_5c;
  int local_4c;
  int local_48;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;

  iVar12 = param_2[1];
  piVar13 = *(int **)(iVar12 + 0x18c);
  pcVar16 = *(code **)(*piVar13 + 0x3c);
  this = (QPersistentModelIndex *)(iVar12 + 0x1f0);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
  uVar2 = (*pcVar16)(piVar13,pQVar1);
  do {
    uVar2 = uVar2 - 1;
    if ((int)uVar2 < 0) break;
    QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar2);
    iVar3 = isRowHidden((int)param_2);
  } while (iVar3 != 0);
  piVar13 = *(int **)(iVar12 + 0x18c);
  pcVar16 = *(code **)(*piVar13 + 0x40);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
  uVar4 = (*pcVar16)(piVar13,pQVar1);
  while (uVar11 = uVar4 - 1, -1 < (int)uVar11) {
    QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar11);
    iVar3 = isColumnHidden((int)param_2);
    if (iVar3 == 0) {
      uVar15 = uVar2;
      goto LAB_419371a6;
    }
    uVar4 = uVar11;
  }
  if (uVar2 == 0xffffffff) goto LAB_4193718e;
  uVar15 = uVar11;
LAB_419371a6:
  if (uVar15 == 0xffffffff) goto LAB_4193718e;
  QAbstractItemView::currentIndex();
  iVar3 = FUN_418cd85a(&local_4c);
  if (iVar3 == 0) {
    for (iVar3 = 0; iVar3 < (int)uVar11; iVar3 = iVar3 + 1) {
      QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),iVar3);
      iVar14 = isColumnHidden((int)param_2);
      if (iVar14 == 0) break;
    }
    iVar14 = 0;
    while( true ) {
      QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),iVar14);
      iVar5 = isRowHidden((int)param_2);
      if ((iVar5 == 0) || ((int)uVar2 <= iVar14)) break;
      iVar14 = iVar14 + 1;
    }
    piVar13 = *(int **)(iVar12 + 0x18c);
    *(int *)(iVar12 + 0x2cc) = iVar3;
    *(int *)(iVar12 + 0x2d0) = iVar14;
    pcVar16 = *(code **)(*piVar13 + 0x30);
    uVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),iVar14);
    uVar7 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),iVar3);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    (*pcVar16)(param_1,piVar13,uVar6,uVar7,pQVar1);
    return param_1;
  }
  iVar14 = QHeaderView::visualIndex(*(QHeaderView **)(iVar12 + 700),local_48);
  iVar5 = QHeaderView::visualIndex(*(QHeaderView **)(iVar12 + 0x2c0),local_4c);
  if ((iVar14 != *(int *)(iVar12 + 0x2cc)) || (iVar5 != *(int *)(iVar12 + 0x2d0))) {
    if (*(int *)(*(int *)(iVar12 + 0x2d4) + 0xc) != 0) {
      FUN_4193704e(&local_3c,iVar12,local_4c,local_48);
      if ((((local_3c <= *(int *)(iVar12 + 0x2d0)) && (*(int *)(iVar12 + 0x2d0) <= local_34)) &&
          (local_38 <= *(int *)(iVar12 + 0x2cc))) && (*(int *)(iVar12 + 0x2cc) <= local_30))
      goto LAB_419372a6;
    }
    *(int *)(iVar12 + 0x2cc) = iVar14;
    *(int *)(iVar12 + 0x2d0) = iVar5;
  }
LAB_419372a6:
  uVar15 = *(uint *)(iVar12 + 0x2d0);
  if ((int)uVar2 <= (int)*(uint *)(iVar12 + 0x2d0)) {
    uVar15 = uVar2;
  }
  uVar17 = *(uint *)(iVar12 + 0x2cc);
  if ((int)uVar11 <= (int)*(uint *)(iVar12 + 0x2cc)) {
    uVar17 = uVar11;
  }
  iVar14 = FUN_41934f44(param_2);
  uVar8 = uVar17;
  uVar18 = uVar15;
  local_5c = iVar3;
  if (iVar14 != 0) {
    if (param_3 == 2) {
      local_68 = 3;
      goto switchD_419372da_caseD_3;
    }
    if (param_3 != 3) goto switchD_419372da_switchD;
    local_68 = 2;
switchD_419372da_caseD_2:
    local_60 = 0;
    do {
      uVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar18);
      iVar14 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar8);
      if (((local_5c != 0) && (iVar14 != -1)) && (*(int *)(*(int *)(iVar12 + 0x2d4) + 0xc) != 0)) {
        FUN_4193704e(&local_3c,iVar12,uVar6,iVar14);
        if ((0 < local_30 - local_38) || (0 < local_34 - local_3c)) {
          uVar8 = QHeaderView::visualIndex(*(QHeaderView **)(iVar12 + 700),local_38);
        }
        local_5c = 0;
      }
      do {
        if ((int)uVar8 < 0) {
LAB_419375c0:
          iVar14 = 0;
          goto LAB_41937592;
        }
        uVar8 = uVar8 - 1;
        iVar14 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar18);
        iVar5 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar8);
        if ((iVar14 == -1) || (iVar5 == -1)) goto LAB_419375c0;
        iVar9 = isRowHidden((int)param_2);
        if ((iVar9 == 0) && (iVar9 = isColumnHidden((int)param_2), iVar9 == 0)) {
          iVar5 = FUN_4193bc50(iVar12,iVar14,iVar5);
          iVar14 = 0;
          if (iVar5 != 0) goto LAB_41937592;
        }
      } while ((local_60 == 0) ||
              (((int)uVar18 <= (int)uVar15 && ((uVar18 != uVar15 || ((int)uVar8 < (int)uVar17))))));
      iVar14 = local_60;
LAB_41937592:
      bVar19 = 1 < local_68;
      if (local_68 == 2) break;
      if (-1 < (int)uVar8) goto LAB_4193780e;
      if (uVar18 == 0) {
        uVar18 = uVar2;
        local_60 = iVar3;
      }
      else {
        uVar18 = uVar18 - 1;
      }
      bVar19 = true;
      uVar8 = uVar4;
    } while (iVar14 == 0);
    uVar17 = uVar17 & (int)uVar8 >> 0x20;
    if (!bVar19) {
      uVar17 = uVar8;
    }
    uVar15 = uVar18;
    goto switchD_419372da_default;
  }
switchD_419372da_switchD:
  local_68 = param_3;
  switch(param_3) {
  case 0:
    iVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar15);
    uVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar17);
    if (((iVar3 == -1) || (*(int *)(*(int *)(iVar12 + 0x2d4) + 0xc) == 0)) ||
       ((FUN_4193704e(&local_3c,iVar12,iVar3,uVar6), local_30 - local_38 < 1 &&
        (local_34 - local_3c < 1)))) {
      uVar2 = uVar15;
    }
    else {
      uVar2 = QHeaderView::visualIndex(*(QHeaderView **)(iVar12 + 0x2c0),local_3c);
    }
    do {
      do {
        if ((int)uVar2 < 0) goto switchD_419372da_default;
        uVar2 = uVar2 - 1;
        iVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar2);
        uVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar17);
        if (iVar3 == -1) goto LAB_4193736a;
        iVar14 = isRowHidden((int)param_2);
      } while (iVar14 != 0);
      iVar3 = FUN_4193bc50(iVar12,iVar3,uVar6);
    } while (iVar3 == 0);
LAB_4193736a:
    if (uVar2 != 0xffffffff) {
      uVar15 = uVar2;
    }
    break;
  case 1:
    if (*(int *)(*(int *)(iVar12 + 0x2d4) + 0xc) == 0) {
      uVar4 = uVar15;
    }
    else {
      FUN_4193704e(&local_3c,iVar12,local_4c,local_48);
      iVar3 = FUN_4193678e(iVar12,*(undefined4 *)(iVar12 + 0x2c0),local_3c,(local_34 - local_3c) + 1
                          );
      uVar4 = QHeaderView::visualIndex(*(QHeaderView **)(iVar12 + 0x2c0),iVar3);
    }
    iVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar4);
    uVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar17);
    if ((iVar3 != -1) && (*(int *)(*(int *)(iVar12 + 0x2d4) + 0xc) != 0)) {
      FUN_4193704e(&local_3c,iVar12,iVar3,uVar6);
      if ((0 < local_30 - local_38) || (0 < local_34 - local_3c)) {
        iVar3 = FUN_4193678e(iVar12,*(undefined4 *)(iVar12 + 0x2c0),local_3c,
                             (local_34 - local_3c) + 1);
        uVar4 = QHeaderView::visualIndex(*(QHeaderView **)(iVar12 + 0x2c0),iVar3);
      }
    }
    do {
      if ((int)uVar2 < (int)uVar4) goto switchD_419372da_default;
      uVar4 = uVar4 + 1;
      iVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar4);
      uVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar17);
    } while ((iVar3 != -1) &&
            ((iVar14 = isRowHidden((int)param_2), iVar14 != 0 ||
             (iVar3 = FUN_4193bc50(iVar12,iVar3,uVar6), iVar3 == 0))));
    if ((int)uVar4 <= (int)uVar2) {
      uVar15 = uVar4;
    }
    break;
  case 2:
  case 9:
    goto switchD_419372da_caseD_2;
  case 3:
  case 8:
switchD_419372da_caseD_3:
    local_60 = 0;
    do {
      uVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar18);
      iVar14 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar8);
      if (((local_5c != 0) && (iVar14 != -1)) && (*(int *)(*(int *)(iVar12 + 0x2d4) + 0xc) != 0)) {
        FUN_4193704e(&local_3c,iVar12,uVar6);
        if ((0 < local_30 - local_38) || (0 < local_34 - local_3c)) {
          iVar14 = FUN_4193678e(iVar12,*(undefined4 *)(iVar12 + 700),local_38,
                                (local_30 - local_38) + 1);
          uVar8 = QHeaderView::visualIndex(*(QHeaderView **)(iVar12 + 700),iVar14);
        }
        local_5c = 0;
      }
      do {
        if ((int)uVar11 < (int)uVar8) {
LAB_419376e6:
          iVar14 = 0;
          goto LAB_419376b2;
        }
        uVar8 = uVar8 + 1;
        iVar14 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar18);
        iVar5 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar8);
        if ((iVar14 == -1) || (iVar5 == -1)) goto LAB_419376e6;
        iVar9 = isRowHidden((int)param_2);
        if ((iVar9 == 0) && (iVar9 = isColumnHidden((int)param_2), iVar9 == 0)) {
          iVar5 = FUN_4193bc50(iVar12,iVar14,iVar5);
          iVar14 = 0;
          if (iVar5 != 0) goto LAB_419376b2;
        }
      } while ((local_60 == 0) ||
              (((int)uVar15 <= (int)uVar18 && ((uVar18 != uVar15 || ((int)uVar17 < (int)uVar8))))));
      iVar14 = local_60;
LAB_419376b2:
      if (local_68 == 3) break;
      if ((int)uVar8 <= (int)uVar11) goto LAB_4193780e;
      uVar8 = 0xffffffff;
      if (uVar2 == uVar18) {
        uVar18 = 0;
        local_60 = iVar3;
      }
      else {
        uVar18 = uVar18 + 1;
      }
    } while (iVar14 == 0);
    uVar15 = uVar18;
    if ((int)uVar8 <= (int)uVar11) {
      uVar17 = uVar8;
    }
    break;
  case 4:
    for (uVar17 = 0; (int)uVar17 < (int)uVar11; uVar17 = uVar17 + 1) {
      uVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar15);
      iVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar17);
      iVar14 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar12 + 700),iVar3);
      if ((iVar14 == 0) && (iVar3 = FUN_4193bc50(iVar12,uVar6,iVar3), iVar3 != 0)) break;
    }
    if ((param_4 & 0x4000000) != 0) {
      uVar15 = 0;
      while( true ) {
        if ((int)uVar2 <= (int)uVar15) break;
        iVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar15);
        uVar6 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar17);
        iVar14 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar12 + 0x2c0),iVar3);
        if (iVar14 == 0) {
          iVar3 = FUN_4193bc50(iVar12,iVar3,uVar6);
          if (iVar3 != 0) break;
        }
        uVar15 = uVar15 + 1;
      }
    }
    break;
  case 5:
    uVar17 = uVar11;
    if ((param_4 & 0x4000000) != 0) {
      uVar15 = uVar2;
    }
    break;
  case 6:
    (**(code **)(*param_2 + 0xe4))(&local_3c,param_2,&local_4c);
    iVar3 = rowAt((int)param_2);
    if (iVar3 != -1) goto LAB_419377bc;
    uVar2 = 0;
    goto LAB_419377b2;
  case 7:
    (**(code **)(*param_2 + 0xe4))(&local_3c,param_2,&local_4c);
    iVar3 = rowAt((int)param_2);
    if (iVar3 != -1) goto LAB_419377bc;
LAB_419377b2:
    iVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar2);
LAB_419377bc:
    piVar13 = *(int **)(iVar12 + 0x18c);
    pcVar16 = *(code **)(*piVar13 + 0x30);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    (*pcVar16)(param_1,piVar13,iVar3,local_48,pQVar1);
    return param_1;
  }
switchD_419372da_default:
  *(uint *)(iVar12 + 0x2cc) = uVar17;
  *(uint *)(iVar12 + 0x2d0) = uVar15;
  iVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 0x2c0),uVar15);
  pQVar1 = (QModelIndex *)QHeaderView::logicalIndex(*(QHeaderView **)(iVar12 + 700),uVar17);
  iVar14 = *(int *)(iVar12 + 0x18c);
  QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
  iVar14 = QAbstractItemModel::hasIndex(iVar14,iVar3,pQVar1);
  if (iVar14 == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = -1;
    param_1[1] = -1;
  }
  else {
    piVar13 = *(int **)(iVar12 + 0x18c);
    pcVar16 = *(code **)(*piVar13 + 0x30);
    pQVar10 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    (*pcVar16)(&local_3c,piVar13,iVar3,pQVar1,pQVar10);
    iVar3 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar12 + 0x2c0),iVar3);
    if (((iVar3 == 0) &&
        (iVar3 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar12 + 700),(int)pQVar1),
        iVar3 == 0)) &&
       (iVar12 = FUN_4193639c(*(undefined4 *)(iVar12 + 0x18c),&local_3c), iVar12 != 0)) {
      *param_1 = local_3c;
      param_1[1] = local_38;
      param_1[2] = local_34;
      param_1[3] = local_30;
    }
    else {
LAB_4193718e:
      *param_1 = -1;
      param_1[1] = -1;
      param_1[2] = 0;
      param_1[3] = 0;
    }
  }
  return param_1;
LAB_4193780e:
  uVar15 = uVar18;
  uVar17 = uVar8;
  goto switchD_419372da_default;
}
