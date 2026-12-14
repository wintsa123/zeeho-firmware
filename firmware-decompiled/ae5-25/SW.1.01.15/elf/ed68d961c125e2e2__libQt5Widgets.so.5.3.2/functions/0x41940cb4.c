// 功能：实现 scrollTo：处理相关业务逻辑；调用 QTreeView::scrollTo、FUN_4193c71c、FUN_419296cc、QTreeViewPrivate::updateScrollBars、FUN_418cd89c，操作全局量 LAB_41940e56、LAB_41940d9e，根据条件分支处理，包含循环遍历。
// 名称：scrollTo
// 地址：0x41940cb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::scrollTo(QModelIndex const&, QAbstractItemView::ScrollHint) */

void __thiscall QTreeView::scrollTo(QTreeView *this,QModelIndex *param_1,int param_3)

{
  int iVar1;
  QModelIndex *pQVar2;
  QAbstractSlider *pQVar3;
  int iVar4;
  int iVar5;
  QTreeViewPrivate *this_00;
  int iVar6;
  bool bVar7;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  iVar1 = FUN_4193c71c(this_00 + 0x18c);
  if (iVar1 == 0) {
    return;
  }
  FUN_419296cc(this_00);
  QTreeViewPrivate::updateScrollBars(this_00);
  FUN_418cd89c(&local_58,param_1);
  while( true ) {
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(this_00 + 0x1f0));
    iVar1 = FUN_418cd874(&local_58,pQVar2);
    if ((((iVar1 != 0) || (iVar1 = FUN_418cd85a(&local_58), iVar1 == 0)) ||
        (iVar1 = QAbstractItemView::state((QAbstractItemView *)this), iVar1 != 0)) ||
       (this_00[0x2f2] == (QTreeViewPrivate)0x0)) break;
    iVar1 = isExpanded((QModelIndex *)this);
    if (iVar1 == 0) {
      expand((QModelIndex *)this);
    }
    (**(code **)(**(int **)(this_00 + 0x18c) + 0x34))
              (&local_68,*(int **)(this_00 + 0x18c),&local_58);
    local_58 = local_68;
    uStack_54 = uStack_64;
    uStack_50 = uStack_60;
    uStack_4c = uStack_5c;
  }
  iVar1 = QTreeViewPrivate::viewIndex(this_00,param_1);
  if (iVar1 < 0) {
    return;
  }
  iVar5 = *(int *)(*(int *)(this_00 + 0x150) + 0x14);
  local_40 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
  local_3c = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
  local_48 = 0;
  local_44 = 0;
  iVar5 = QAbstractItemView::verticalScrollMode((QAbstractItemView *)this);
  if (iVar5 == 0) {
    pQVar3 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    iVar5 = QAbstractSlider::value(pQVar3);
    pQVar3 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    iVar4 = QAbstractSlider::pageStep(pQVar3);
    if (param_3 == 0) {
      if (iVar5 <= iVar1) {
        if (iVar1 < iVar4 + iVar5) goto LAB_41940e56;
LAB_41940d9e:
        iVar5 = QTreeViewPrivate::itemHeight(this_00,iVar1);
        iVar4 = (local_3c - local_44) + 1;
        if (param_3 == 3) {
          iVar4 = iVar5 + iVar4 / 2 + -1;
        }
        if (iVar5 < iVar4) {
          do {
            iVar5 = QTreeViewPrivate::itemHeight(this_00,iVar1);
            iVar4 = iVar4 - iVar5;
            if (iVar4 < 0) break;
            bVar7 = iVar1 != 0;
            iVar1 = iVar1 + -1;
          } while (bVar7);
        }
      }
    }
    else if (param_3 != 1) goto LAB_41940d9e;
  }
  else {
    iVar5 = columnViewportPosition((int)this);
    iVar4 = QTreeViewPrivate::coordinateForItem(this_00,iVar1);
    iVar6 = columnWidth((int)this);
    iVar1 = QTreeViewPrivate::itemHeight(this_00,iVar1);
    local_30 = iVar6 + iVar5 + -1;
    local_2c = iVar4 + iVar1 + -1;
    local_38 = iVar5;
    local_34 = iVar4;
    if ((local_30 < iVar5) || (local_2c < iVar4)) goto LAB_41940e56;
    if (param_3 == 0) {
      iVar1 = QRect::contains((QRect *)&local_48,SUB41((QRect *)&local_38,0));
      if (iVar1 != 0) {
        QWidget::update(*(QWidget **)(this_00 + 0x150),(QRect *)&local_38);
        goto LAB_41940e56;
      }
    }
    pQVar3 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    QAbstractSlider::value(pQVar3);
  }
  iVar1 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  QAbstractSlider::setValue(iVar1);
LAB_41940e56:
  iVar5 = *(int *)(*(int *)(*(int *)(this_00 + 0x150) + 0x14) + 0x10);
  iVar4 = *(int *)(*(int *)(*(int *)(this_00 + 0x150) + 0x14) + 0x18);
  iVar1 = QHeaderView::offset(*(QHeaderView **)(this_00 + 0x2dc));
  iVar6 = (iVar4 - iVar5) + 1;
  iVar5 = QHeaderView::sectionPosition(*(int *)(this_00 + 0x2dc));
  iVar4 = QHeaderView::sectionSize(*(QHeaderView **)(this_00 + 0x2dc),*(int *)(param_1 + 4));
  if (param_3 == 3) {
    iVar1 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
  }
  else if ((iVar5 - iVar1 < 0) || (iVar6 < iVar4)) {
    iVar1 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
  }
  else {
    if ((iVar5 - iVar1) + iVar4 <= iVar6) {
      return;
    }
    iVar1 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
  }
  QAbstractSlider::setValue(iVar1);
  return;
}
