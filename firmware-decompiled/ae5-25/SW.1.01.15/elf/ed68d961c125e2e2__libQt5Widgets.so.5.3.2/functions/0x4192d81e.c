// 功能：由 QHeaderView::qt_metacall（0x4192eb08）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_4192d81e
// 地址：0x4192d81e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192d81e(QHeaderView *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QModelIndex *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QPersistentModelIndex *this;
  int iVar4;
  QHeaderView *pQVar5;
  int iVar6;
  QHeaderView *pQVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  QPersistentModelIndex *this_00;
  code *pcVar18;
  QHeaderView *this_01;
  int iVar19;
  int local_44;
  QPersistentModelIndex aQStack_40 [4];
  undefined4 *local_3c;
  int iStack_38;
  int iStack_34;
  QHeaderView *local_30;
  QHeaderView *local_2c;
  int iStack_28;
  int iStack_24;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar11 = (undefined4 *)*param_4;
      puVar16 = (undefined4 *)param_4[1];
      if (((code *)*puVar16 == QHeaderView::sectionMoved) && (puVar16[1] == 0)) {
        *puVar11 = 0;
      }
      if (((code *)*puVar16 == QHeaderView::sectionResized) && (puVar16[1] == 0)) {
        *puVar11 = 1;
      }
      if (((code *)*puVar16 == QHeaderView::sectionPressed) && (puVar16[1] == 0)) {
        *puVar11 = 2;
      }
      if (((code *)*puVar16 == QHeaderView::sectionClicked) && (puVar16[1] == 0)) {
        *puVar11 = 3;
      }
      if (((code *)*puVar16 == QHeaderView::sectionEntered) && (puVar16[1] == 0)) {
        *puVar11 = 4;
      }
      if (((code *)*puVar16 == QHeaderView::sectionDoubleClicked) && (puVar16[1] == 0)) {
        *puVar11 = 5;
      }
      if (((code *)*puVar16 == QHeaderView::sectionCountChanged) && (puVar16[1] == 0)) {
        *puVar11 = 6;
      }
      if (((code *)*puVar16 == QHeaderView::sectionHandleDoubleClicked) && (puVar16[1] == 0)) {
        *puVar11 = 7;
      }
      if (((code *)*puVar16 == QHeaderView::geometriesChanged) && (puVar16[1] == 0)) {
        *puVar11 = 8;
      }
      if (((code *)*puVar16 == QHeaderView::sortIndicatorChanged) && (puVar16[1] == 0)) {
        *puVar11 = 9;
      }
    }
switchD_4192d832_default:
    return;
  }
  switch(param_3) {
  // 从参数表取出多项参数传给 sectionMoved。
  case 0:
    QHeaderView::sectionMoved(param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
    return;
  // 从参数表取出多项参数传给 sectionResized。
  case 1:
    QHeaderView::sectionResized(param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
    return;
  // 从参数表取值并调用 sectionPressed。
  case 2:
    QHeaderView::sectionPressed(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 sectionClicked。
  case 3:
    QHeaderView::sectionClicked(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 sectionEntered。
  case 4:
    QHeaderView::sectionEntered(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 sectionDoubleClicked。
  case 5:
    QHeaderView::sectionDoubleClicked(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取出多项参数传给 sectionCountChanged。
  case 6:
    QHeaderView::sectionCountChanged(param_1,*(int *)param_4[1],*(int *)param_4[2]);
    return;
  // 从参数表取值并调用 sectionHandleDoubleClicked。
  case 7:
    QHeaderView::sectionHandleDoubleClicked(param_1,*(int *)param_4[1]);
    return;
  // 分派至 geometriesChanged。
  case 8:
    QHeaderView::geometriesChanged(param_1);
    return;
  // 从参数表取出多项参数传给 sortIndicatorChanged。
  case 9:
    QHeaderView::sortIndicatorChanged(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
    return;
  // 取出表头事件的整型参数。
  case 10:
    iVar15 = *(int *)param_4[1];
    break;
  // 从参数表取值并调用 setOffsetToSectionPosition。
  case 0xb:
    QHeaderView::setOffsetToSectionPosition(param_1,*(int *)param_4[1]);
    return;
  // 分派至 length。
  case 0xc:
    if (*(int *)(*(int *)(param_1 + 4) + 0x2a4) == 1) {
      iVar6 = QAbstractScrollArea::viewport((QAbstractScrollArea *)param_1);
      iVar2 = *(int *)(*(int *)(iVar6 + 0x14) + 0x18);
      iVar6 = *(int *)(*(int *)(iVar6 + 0x14) + 0x10);
    }
    else {
      iVar6 = QAbstractScrollArea::viewport((QAbstractScrollArea *)param_1);
      iVar2 = *(int *)(*(int *)(iVar6 + 0x14) + 0x1c);
      iVar6 = *(int *)(*(int *)(iVar6 + 0x14) + 0x14);
    }
    iVar15 = QHeaderView::length(param_1);
    iVar15 = iVar15 - ((iVar2 - iVar6) + 1);
    break;
  // 从参数表取出多项参数传给 count。
  case 0xd:
    iVar15 = *(int *)param_4[3];
    iVar2 = *(int *)param_4[2];
    iVar6 = *(int *)param_4[1];
    iVar13 = *(int *)(param_1 + 4);
    if ((((*(int *)(iVar13 + 0x2a4) == iVar6) && (-1 < iVar2)) && (-1 < iVar15)) &&
       ((local_30 = param_1, local_2c = (QHeaderView *)iVar6, iStack_28 = iVar2, iStack_24 = iVar15,
        iVar19 = QHeaderView::count(param_1), iVar2 < iVar19 &&
        (iVar19 = QHeaderView::count(param_1), iVar15 < iVar19)))) {
      iVar4 = 0x7fffffff;
      *(undefined4 *)(iVar13 + 0x2c8) = 0xffffffff;
      *(undefined4 *)(iVar13 + 0x2cc) = 0xffffffff;
      iVar19 = -1;
      while (iVar2 <= iVar15) {
        iVar14 = QHeaderView::visualIndex(param_1,iVar2);
        iVar2 = iVar2 + 1;
        if (iVar14 <= iVar4) {
          iVar4 = iVar14;
        }
        if (iVar19 < iVar14) {
          iVar19 = iVar14;
        }
      }
      FUN_4192f770(iVar13);
      pQVar5 = (QHeaderView *)FUN_4192ada8(iVar13,iVar4);
      iVar2 = FUN_4192ada8(iVar13,iVar19);
      iVar15 = FUN_4192ad86(iVar13,iVar19);
      iStack_24 = iVar2 + iVar15 + -1;
      iVar2 = *(int *)(*(QWidget **)(iVar13 + 0x150) + 0x14);
      if (iVar6 == 1) {
        local_2c = (QHeaderView *)0x0;
        local_30 = pQVar5;
        iStack_28 = iStack_24;
        iStack_24 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
      }
      else {
        iStack_28 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
        local_30 = (QHeaderView *)0x0;
        local_2c = pQVar5;
      }
      QWidget::update(*(QWidget **)(iVar13 + 0x150),(QRect *)&local_30);
    }
    return;
  // 从参数表取值并调用 updateSection。
  case 0xe:
    QHeaderView::updateSection(param_1,*(int *)param_4[1]);
    return;
  // 分派至 resizeSections。
  case 0xf:
    QHeaderView::resizeSections(param_1);
    return;
  // 从参数表取出多项参数传给 isSectionHidden。
  case 0x10:
    uVar3 = param_4[1];
    iVar15 = *(int *)param_4[3];
    iVar2 = *(int *)param_4[2];
    iVar13 = *(int *)(param_1 + 4);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar13 + 0x1f0));
    iVar6 = FUN_418cd874(uVar3,pQVar1);
    if (iVar6 != 0) {
      iVar19 = iVar13 + 0x338;
      uVar9 = *(uint *)(iVar13 + 0x30c);
      iVar6 = *(int *)(*(int *)(iVar13 + 0x338) + 4);
      *(undefined4 *)(iVar13 + 0x2c8) = 0xffffffff;
      *(undefined4 *)(iVar13 + 0x2cc) = 0xffffffff;
      if (*(int *)(iVar13 + 0x29c) == 1) {
        *(undefined1 *)(iVar13 + 0x2fc) = 1;
      }
      iVar4 = (iVar15 - iVar2) + 1;
      local_30 = (QHeaderView *)
                 ((*(uint *)(iVar13 + 0x328) & 0x1f) << 0x15 | uVar9 & 0xfffff |
                 (uint)local_30 & 0xfc000000);
      local_2c = (QHeaderView *)0xffffffff;
      *(undefined1 *)(iVar13 + 0x330) = 1;
      *(uint *)(iVar13 + 0x2f8) = (iVar15 - iVar2) * uVar9 + uVar9 + *(int *)(iVar13 + 0x2f8);
      if ((iVar6 == 0) || (iVar6 <= iVar2)) {
        iVar14 = FUN_4192f704(iVar19);
        iVar14 = iVar14 + iVar6 * 8;
      }
      else {
        iVar14 = FUN_4192f704(iVar19);
        iVar14 = iVar14 + iVar2 * 8;
      }
      FUN_4192f7a2(iVar19,iVar14,iVar4,&local_30);
      if (iVar2 <= *(int *)(iVar13 + 0x2ac)) {
        *(int *)(iVar13 + 0x2ac) = *(int *)(iVar13 + 0x2ac) + iVar4;
      }
      if (*(int *)(iVar13 + 0x328) == 1) {
        *(undefined4 *)(iVar13 + 0x304) = *(undefined4 *)(*(int *)(iVar13 + 0x338) + 4);
      }
      else if (*(int *)(iVar13 + 0x328) == 3) {
        *(undefined4 *)(iVar13 + 0x308) = *(undefined4 *)(*(int *)(iVar13 + 0x338) + 4);
      }
      QByteArray::clear();
      iVar19 = *(int *)(*(int *)(iVar13 + 0x2b4) + 4);
      if ((iVar19 != 0) && (*(int *)(*(int *)(iVar13 + 0x2b8) + 4) != 0)) {
        for (iVar14 = 0; iVar14 < iVar19; iVar14 = iVar14 + 1) {
          if (iVar2 <= *(int *)(*(int *)(iVar13 + 0x2b4) + iVar14 * 4 +
                               *(int *)(*(int *)(iVar13 + 0x2b4) + 0xc))) {
            piVar17 = (int *)FUN_4187ca14(iVar13 + 0x2b4,iVar14);
            *piVar17 = *piVar17 + iVar4;
          }
          if (iVar2 <= *(int *)(iVar14 * 4 + *(int *)(iVar13 + 0x2b8) +
                               *(int *)(*(int *)(iVar13 + 0x2b8) + 0xc))) {
            piVar17 = (int *)FUN_4187ca14(iVar13 + 0x2b8,iVar14);
            *piVar17 = *piVar17 + iVar4;
          }
        }
        for (iStack_34 = iVar2; iStack_34 <= iVar15; iStack_34 = iStack_34 + 1) {
          FUN_4192f49c(iVar13 + 0x2b4,iStack_34,&iStack_34);
          FUN_4192f49c(iVar13 + 0x2b8,iStack_34,&iStack_34);
        }
      }
      iVar19 = iVar13 + 0x2c0;
      local_3c = &QHashData::shared_null;
      for (iStack_34 = 0; iStack_34 < iVar2; iStack_34 = iStack_34 + 1) {
        iVar14 = QHeaderView::isSectionHidden(param_1,iStack_34);
        if (iVar14 != 0) {
          puVar11 = (undefined4 *)FUN_4192f194(iVar19,&iStack_34);
          puVar16 = (undefined4 *)FUN_4192f194(&local_3c,&iStack_34);
          *puVar16 = *puVar11;
        }
      }
      iStack_38 = iVar15;
      while (iStack_38 = iStack_38 + 1, iStack_38 < *(int *)(*(int *)(iVar13 + 0x338) + 4)) {
        iVar2 = QHeaderView::isSectionHidden(param_1,iStack_38);
        if (iVar2 != 0) {
          iStack_34 = iStack_38 - iVar4;
          puVar11 = (undefined4 *)FUN_4192f194(iVar19,&iStack_34);
          puVar16 = (undefined4 *)FUN_4192f194(&local_3c,&iStack_38);
          *puVar16 = *puVar11;
        }
      }
      FUN_4192a804(iVar19,local_3c);
      FUN_4192edca(iVar13);
      iVar2 = QHeaderView::count(param_1);
      QHeaderView::sectionCountChanged(param_1,iVar6,iVar2);
      iVar6 = FUN_4192ed82(iVar13);
      if (iVar6 == 0) {
        QWidget::update(*(QWidget **)(iVar13 + 0x150));
      }
      FUN_4192eee0(&local_3c);
    }
    return;
  // 当前分支直接返回。
  case 0x11:
    return;
  // 从参数表取出多项参数传给 count。
  case 0x12:
    pQVar7 = (QHeaderView *)param_4[1];
    pQVar5 = *(QHeaderView **)(param_1 + 4);
    iVar15 = *(int *)param_4[3];
    iVar2 = *(int *)param_4[2];
    this_01 = *(QHeaderView **)(pQVar5 + 4);
    local_30 = pQVar5;
    local_2c = pQVar7;
    iStack_28 = iVar2;
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(pQVar5 + 0x1f0));
    iVar6 = FUN_418cd874(pQVar7,pQVar1);
    if (iVar6 == 0) {
      return;
    }
    iVar6 = iVar15;
    if (iVar2 <= iVar15) {
      iVar6 = iVar2;
    }
    if (iVar6 < 0) {
      return;
    }
    iVar6 = iVar15;
    if (iVar15 < iVar2) {
      iVar6 = iVar2;
    }
    if (*(int *)(*(int *)(pQVar5 + 0x338) + 4) <= iVar6) {
      return;
    }
    local_30 = (QHeaderView *)QHeaderView::count(this_01);
    iVar6 = (iVar15 - iVar2) + 1;
    if (*(int *)(pQVar5 + 0x29c) == 1) {
      pQVar5[0x2fc] = (QHeaderView)0x1;
    }
    FUN_4192b0f4(pQVar5,iVar2,iVar15);
    iVar13 = *(int *)(pQVar5 + 0x2b4);
    if ((*(int *)(iVar13 + 4) == 0) && (*(int *)(*(int *)(pQVar5 + 0x2b8) + 4) == 0)) {
      iVar13 = iVar2;
      iVar19 = iVar15;
    }
    else {
      if (iVar15 != iVar2) {
        iVar19 = *(int *)(pQVar5 + 0x338);
        iVar13 = *(int *)(iVar19 + 4);
        pQVar5[0x330] = (QHeaderView)0x1;
        for (iVar4 = 0; iVar4 < iVar13; iVar4 = iVar4 + 1) {
          *(undefined4 *)(*(int *)(iVar19 + 0xc) + iVar19 + iVar4 * 8 + 4) =
               *(undefined4 *)
                (*(int *)(pQVar5 + 0x2b8) + iVar4 * 4 + *(int *)(*(int *)(pQVar5 + 0x2b8) + 0xc));
        }
        while( true ) {
          iVar13 = iVar13 + -1;
          iVar19 = *(int *)(pQVar5 + 0x338);
          if (iVar13 < 0) break;
          iVar19 = *(int *)(iVar19 + iVar13 * 8 + *(int *)(iVar19 + 0xc) + 4);
          if ((iVar2 <= iVar19) && (iVar19 <= iVar15)) {
            FUN_4192b64c(pQVar5,iVar13,iVar13);
          }
        }
        FUN_4187c9e4(pQVar5 + 0x2b4,*(undefined4 *)(iVar19 + 4));
        FUN_4187c9e4(pQVar5 + 0x2b8,*(undefined4 *)(*(int *)(pQVar5 + 0x338) + 4));
        iVar13 = FUN_4192f42e(pQVar5 + 0x2b4);
        iVar19 = FUN_4192f42e(pQVar5 + 0x2b8);
        iVar4 = *(int *)(pQVar5 + 0x338);
        for (iVar14 = 0; iVar14 < *(int *)(iVar4 + 4); iVar14 = iVar14 + 1) {
          iVar10 = *(int *)(*(int *)(iVar4 + 0xc) + iVar4 + iVar14 * 8 + 4);
          if (iVar2 < iVar10) {
            iVar10 = iVar10 - iVar6;
          }
          *(int *)(iVar13 + iVar10 * 4) = iVar14;
          *(int *)(iVar19 + iVar14 * 4) = iVar10;
        }
        goto LAB_4192d6fa;
      }
      iVar13 = *(int *)(iVar13 + iVar15 * 4 + *(int *)(iVar13 + 0xc));
      local_2c = pQVar5 + 0x2b8;
      for (iVar19 = 0; iVar19 < *(int *)(*(int *)(pQVar5 + 0x338) + 4); iVar19 = iVar19 + 1) {
        if (iVar13 < iVar19) {
          piVar17 = (int *)FUN_4187ca14(pQVar5 + 0x2b4,
                                        *(undefined4 *)
                                         (*(int *)(pQVar5 + 0x2b8) + iVar19 * 4 +
                                         *(int *)(*(int *)(pQVar5 + 0x2b8) + 0xc)));
          *piVar17 = *piVar17 + -1;
        }
        iVar4 = FUN_4192ed5a(pQVar5,iVar19);
        if (iVar2 < iVar4) {
          piVar17 = (int *)FUN_4187ca14(local_2c,iVar19);
          *piVar17 = *piVar17 + -1;
        }
      }
      FUN_4192f4f6(pQVar5 + 0x2b8,iVar13);
      FUN_4192f4f6(pQVar5 + 0x2b4,iVar2);
      iVar19 = iVar13;
    }
    FUN_4192b64c(pQVar5,iVar13,iVar19);
LAB_4192d6fa:
    iVar13 = *(int *)(pQVar5 + 0x2ac);
    if (iVar2 <= iVar13) {
      if (iVar15 < iVar13) {
        *(int *)(pQVar5 + 0x2ac) = iVar13 - iVar6;
      }
      else {
        *(undefined4 *)(pQVar5 + 0x2ac) = 0xffffffff;
      }
    }
    if (*(int *)(*(int *)(pQVar5 + 0x338) + 4) < 1) {
      FUN_4192d5d0(pQVar5);
    }
    *(undefined4 *)(pQVar5 + 0x2c8) = 0xffffffff;
    *(undefined4 *)(pQVar5 + 0x2cc) = 0xffffffff;
    iVar6 = QHeaderView::count(this_01);
    QHeaderView::sectionCountChanged(this_01,(int)local_30,iVar6);
    QWidget::update(*(QWidget **)(pQVar5 + 0x150));
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x13:
    iVar6 = *(int *)(param_1 + 4);
    this_00 = (QPersistentModelIndex *)(iVar6 + 0x1f0);
    if (*(int *)(iVar6 + 0x2a4) == 1) {
      piVar17 = *(int **)(iVar6 + 0x18c);
      pcVar18 = *(code **)(*piVar17 + 0x3c);
      pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
      iVar2 = (*pcVar18)(piVar17,pQVar1);
      if (iVar2 == 0) {
        return;
      }
    }
    piVar17 = *(int **)(iVar6 + 0x18c);
    pcVar18 = *(code **)(*piVar17 + 0x40);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
    iVar2 = (*pcVar18)(piVar17,pQVar1);
    if ((iVar2 != 0) && (*(int *)(*(int *)(iVar6 + 0x2c0) + 0xc) != 0)) {
      for (local_44 = 0; local_44 < *(int *)(*(int *)(iVar6 + 0x338) + 4); local_44 = local_44 + 1)
      {
        iVar2 = FUN_4192ed6e(iVar6,local_44);
        if (iVar2 != 0) {
          piVar17 = *(int **)(iVar6 + 0x18c);
          pcVar18 = *(code **)(*piVar17 + 0x30);
          uVar3 = FUN_4192ed5a(iVar6,local_44);
          if (*(int *)(iVar6 + 0x2a4) == 1) {
            pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
            uVar8 = 0;
            uVar12 = uVar3;
          }
          else {
            pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
            uVar12 = 0;
            uVar8 = uVar3;
          }
          (*pcVar18)((QModelIndex *)&iStack_38,piVar17,uVar8,uVar12,pQVar1);
          QPersistentModelIndex::QPersistentModelIndex(aQStack_40,(QModelIndex *)&iStack_38);
          if (**(uint **)(iVar6 + 0x32c) < 2) {
            QPersistentModelIndex::QPersistentModelIndex
                      ((QPersistentModelIndex *)&local_3c,aQStack_40);
            puVar11 = (undefined4 *)QListData::append();
            *puVar11 = local_3c;
          }
          else {
            this = (QPersistentModelIndex *)FUN_4192f276(iVar6 + 0x32c,0x7fffffff,1);
            QPersistentModelIndex::QPersistentModelIndex(this,aQStack_40);
          }
          QPersistentModelIndex::~QPersistentModelIndex(aQStack_40);
        }
      }
    }
    return;
  default:
    goto switchD_4192d832_default;
  }
  QHeaderView::setOffset(param_1,iVar15);
  return;
}
