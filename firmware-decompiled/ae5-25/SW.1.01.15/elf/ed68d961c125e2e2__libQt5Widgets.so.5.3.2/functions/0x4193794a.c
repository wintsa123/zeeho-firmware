// 功能：实现 scrollTo：处理相关业务逻辑；调用 QTableView::scrollTo、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418cd874、isRowHidden、isColumnHidden，操作全局量 LAB_41937b68、LAB_41937a50，根据条件分支处理，包含循环遍历。
// 名称：scrollTo
// 地址：0x4193794a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::scrollTo(QModelIndex const&, QAbstractItemView::ScrollHint) */

void __thiscall QTableView::scrollTo(QTableView *this,QModelIndex *param_1,int param_3)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_54;
  int local_50;
  int local_4c;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;

  if ((*(int *)param_1 < 0) || (*(int *)(param_1 + 4) < 0)) {
    return;
  }
  iVar9 = *(int *)(this + 4);
  piVar7 = *(int **)(param_1 + 0xc);
  if (piVar7 != *(int **)(iVar9 + 0x18c)) {
    return;
  }
  (**(code **)(*piVar7 + 0x34))(&local_3c,piVar7,param_1);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar9 + 0x1f0));
  iVar2 = FUN_418cd874(&local_3c,pQVar1);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = isRowHidden((int)this);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = isColumnHidden((int)this);
  if (iVar2 != 0) {
    return;
  }
  if (*(int *)(*(int *)(iVar9 + 0x2d4) + 0xc) == 0) {
    local_30 = -1;
    local_50 = -1;
    local_38 = -1;
    local_4c = -1;
  }
  else {
    FUN_4193704e(&local_3c,iVar9,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
    local_4c = local_3c;
    local_50 = iStack_34;
  }
  iVar2 = *(int *)(*(int *)(iVar9 + 0x150) + 0x14);
  iVar8 = *(int *)(iVar2 + 0x18);
  iVar2 = *(int *)(iVar2 + 0x10);
  iVar3 = QHeaderView::offset(*(QHeaderView **)(iVar9 + 700));
  iVar8 = (iVar8 - iVar2) + 1;
  iVar2 = QHeaderView::sectionPosition(*(int *)(iVar9 + 700));
  local_54 = QHeaderView::visualIndex(*(QHeaderView **)(iVar9 + 700),*(int *)(param_1 + 4));
  if (*(int *)(*(int *)(iVar9 + 0x2d4) + 0xc) == 0) {
    iVar4 = QHeaderView::sectionSize(*(QHeaderView **)(iVar9 + 700),*(int *)(param_1 + 4));
  }
  else {
    iVar4 = FUN_419367ca(iVar9,*(undefined4 *)(iVar9 + 700),*(undefined4 *)(param_1 + 4),
                         (local_30 - local_38) + 1);
  }
  iVar5 = QAbstractItemView::horizontalScrollMode((QAbstractItemView *)this);
  if (iVar5 == 0) {
    iVar5 = (iVar2 - iVar3) + iVar4;
    if (param_3 == 3) {
      iVar10 = iVar8 / 2;
LAB_41937b68:
      for (; 0 < local_54; local_54 = local_54 + -1) {
        QHeaderView::logicalIndex(*(QHeaderView **)(iVar9 + 700),local_54 + -1);
        iVar6 = columnWidth((int)this);
        iVar4 = iVar4 + iVar6;
        if (iVar10 < iVar4) break;
      }
      if ((iVar5 <= iVar8) && (param_3 != 3)) goto LAB_41937a50;
    }
    else {
      if (iVar8 < iVar5) {
        iVar10 = iVar8;
        goto LAB_41937b68;
      }
LAB_41937a50:
      if (-1 < iVar2 - iVar3) goto LAB_41937a56;
    }
    iVar2 = QHeaderView::sectionsHidden(*(QHeaderView **)(iVar9 + 700));
    if (iVar2 != 0) {
      while (local_54 = local_54 + -1, -1 < local_54) {
        iVar2 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar9 + 700),local_54);
        QHeaderView::isSectionHidden(*(QHeaderView **)(iVar9 + 700),iVar2);
      }
    }
    iVar2 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
LAB_41937bf0:
    QAbstractSlider::setValue(iVar2);
  }
  else {
    if (param_3 == 3) {
      iVar2 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
      goto LAB_41937bf0;
    }
    if ((iVar2 - iVar3 < 0) || (iVar8 < iVar4)) {
      iVar2 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
      goto LAB_41937bf0;
    }
    if (iVar8 < (iVar2 - iVar3) + iVar4) {
      iVar2 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
      goto LAB_41937bf0;
    }
  }
LAB_41937a56:
  iVar3 = *(int *)(*(int *)(iVar9 + 0x150) + 0x14);
  iVar2 = *(int *)(iVar3 + 0x1c);
  iVar8 = *(int *)(iVar3 + 0x14);
  iVar3 = QHeaderView::offset(*(QHeaderView **)(iVar9 + 0x2c0));
  iVar2 = (iVar2 - iVar8) + 1;
  iVar8 = QHeaderView::sectionPosition(*(int *)(iVar9 + 0x2c0));
  local_54 = QHeaderView::visualIndex(*(QHeaderView **)(iVar9 + 0x2c0),*(int *)param_1);
  if (*(int *)(*(int *)(iVar9 + 0x2d4) + 0xc) == 0) {
    iVar4 = QHeaderView::sectionSize(*(QHeaderView **)(iVar9 + 0x2c0),*(int *)param_1);
  }
  else {
    iVar4 = FUN_419367ca(iVar9,*(undefined4 *)(iVar9 + 0x2c0),*(undefined4 *)param_1,
                         (local_50 - local_4c) + 1);
  }
  if ((iVar8 - iVar3 < 0) || (iVar2 < iVar4)) {
    if (param_3 == 0) {
      param_3 = 1;
    }
  }
  else if ((iVar2 < (iVar8 - iVar3) + iVar4) && (param_3 == 0)) {
    param_3 = 2;
  }
  iVar3 = QAbstractItemView::verticalScrollMode((QAbstractItemView *)this);
  if (iVar3 == 0) {
    if (param_3 - 2U < 2) {
      if (param_3 == 3) {
        iVar2 = iVar2 / 2;
      }
      for (; 0 < local_54; local_54 = local_54 + -1) {
        iVar3 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar9 + 0x2c0),local_54 + -1);
        iVar3 = QHeaderView::sectionSize(*(QHeaderView **)(iVar9 + 0x2c0),iVar3);
        iVar4 = iVar4 + iVar3;
        if (iVar2 < iVar4) break;
      }
    }
    if (2 < param_3 - 1U) goto QAbstractItemView_update;
    iVar2 = QHeaderView::sectionsHidden(*(QHeaderView **)(iVar9 + 0x2c0));
    if (iVar2 != 0) {
      while (local_54 = local_54 + -1, -1 < local_54) {
        iVar2 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar9 + 0x2c0),local_54);
        QHeaderView::isSectionHidden(*(QHeaderView **)(iVar9 + 0x2c0),iVar2);
      }
    }
    iVar9 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  }
  else if (param_3 == 1) {
    iVar9 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  }
  else if (param_3 == 2) {
    iVar9 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  }
  else {
    if (param_3 != 3) goto QAbstractItemView_update;
    iVar9 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  }
  QAbstractSlider::setValue(iVar9);
QAbstractItemView_update:
  QAbstractItemView::update((QAbstractItemView *)this,param_1);
  return;
}
