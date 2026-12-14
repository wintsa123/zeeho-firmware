// 功能：实现 moveCursor：复制、移动或整理数据；调用 QTreeView::moveCursor、FUN_419296cc、QAbstractItemView::currentIndex、FUN_418cd85a、FUN_419431e6，操作全局量 LAB_419415f2、LAB_419416f4，按多分支选择处理路径，包含循环遍历。
// 名称：moveCursor
// 地址：0x4194155a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::moveCursor(QAbstractItemView::CursorAction, QFlags<Qt::KeyboardModifier>) */

QTreeView * __thiscall
QTreeView::moveCursor(QTreeView *this,QAbstractScrollArea *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  QWidget *this_00;
  int *piVar6;
  QAbstractSlider *pQVar7;
  QModelIndex *pQVar8;
  QTreeViewPrivate *this_01;
  QHeaderView *this_02;
  code *pcVar9;
  bool bVar10;
  undefined4 local_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  this_01 = *(QTreeViewPrivate **)(param_2 + 4);
  FUN_419296cc(this_01);
  QAbstractItemView::currentIndex();
  iVar1 = FUN_418cd85a((QModelIndex *)&local_58);
  if (iVar1 == 0) {
    iVar2 = FUN_419431e6(this_01,0xffffffff);
    for (iVar1 = 0; iVar3 = QHeaderView::count(*(QHeaderView **)(this_01 + 0x2dc)), iVar1 < iVar3;
        iVar1 = iVar1 + 1) {
      this_02 = *(QHeaderView **)(this_01 + 0x2dc);
      iVar3 = QHeaderView::logicalIndex(this_02,iVar1);
      iVar3 = QHeaderView::isSectionHidden(this_02,iVar3);
      if (iVar3 == 0) break;
    }
    if ((*(int *)(*(int *)(this_01 + 0x2e4) + 4) <= iVar2) ||
       (iVar2 = QHeaderView::count(*(QHeaderView **)(this_01 + 0x2dc)), iVar2 <= iVar1)) {
      *(undefined4 *)this = 0xffffffff;
      *(undefined4 *)(this + 4) = 0xffffffff;
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 0xc) = 0;
      return this;
    }
    QHeaderView::logicalIndex(*(QHeaderView **)(this_01 + 0x2dc),iVar1);
    goto LAB_419415f2;
  }
  uVar4 = QTreeViewPrivate::viewIndex(this_01,(QModelIndex *)&local_58);
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  iVar1 = FUN_41934f44(param_2);
  if (iVar1 == 0) {
switchD_41941626_switchD:
    switch(param_3) {
    case 0:
    case 9:
      do {
        uVar4 = uVar4 - 1;
        iVar1 = FUN_4194319e(this_01,uVar4);
      } while (iVar1 != 0);
      break;
    case 1:
    case 8:
      FUN_419431e6(this_01,uVar4);
      break;
    case 2:
      goto switchD_41941626_caseD_2;
    case 3:
switchD_41941626_caseD_3:
      iVar1 = *(int *)(this_01 + 0x2e4);
      if (((((int)uVar4 < *(int *)(iVar1 + 4)) &&
           (pQVar8 = (QModelIndex *)(iVar1 + uVar4 * 0x1c + *(int *)(iVar1 + 0xc)),
           -1 < (int)((uint)(byte)pQVar8[0x14] << 0x1f))) &&
          (this_01[0x2f2] != (QTreeViewPrivate)0x0)) &&
         (iVar1 = QTreeViewPrivate::hasVisibleChildren(this_01,pQVar8), iVar1 != 0)) {
        QTreeViewPrivate::expand(this_01,uVar4,true);
        goto LAB_419416f4;
      }
      piVar6 = (int *)QWidget::style((QWidget *)param_2);
      iVar1 = (**(code **)(*piVar6 + 0x78))(piVar6,0x50,0,param_2,0);
      if (iVar1 != 0) {
        FUN_419431e6(this_01,uVar4);
        QTreeViewPrivate::modelIndex((int)&local_48,(int)this_01);
        FUN_418cd89c(&local_38,&local_48);
        iVar1 = FUN_418cd874(&local_38,(QModelIndex *)&local_58);
        if (iVar1 == 0) goto LAB_41941820;
        local_58 = local_48;
        local_54 = iStack_44;
        uStack_50 = uStack_40;
        uStack_4c = uStack_3c;
        goto LAB_419416bc;
      }
LAB_41941820:
      if ((*(uint *)(this_01 + 0x1b4) & 0xfffffffd) == 0) {
        iVar1 = QHeaderView::visualIndex(*(QHeaderView **)(this_01 + 0x2dc),local_54);
        do {
          iVar1 = iVar1 + 1;
          piVar6 = *(int **)(this_01 + 0x18c);
          pcVar9 = *(code **)(*piVar6 + 0x40);
          FUN_418cd89c(&local_38,(QModelIndex *)&local_58);
          iVar2 = (*pcVar9)(piVar6,&local_38);
          if (iVar2 <= iVar1) break;
          QHeaderView::logicalIndex(*(QHeaderView **)(this_01 + 0x2dc),iVar1);
          iVar2 = isColumnHidden((int)param_2);
        } while (iVar2 != 0);
        FUN_4191fb78(&local_38,(QModelIndex *)&local_58,local_58,iVar1);
        iVar1 = FUN_418cd85a(&local_38);
        if (iVar1 == 0) goto LAB_4194186c;
        goto LAB_419418b8;
      }
LAB_4194186c:
      pQVar7 = (QAbstractSlider *)QAbstractScrollArea::horizontalScrollBar(param_2);
      iVar1 = QAbstractSlider::value(pQVar7);
      QAbstractSlider::value(pQVar7);
      QAbstractSlider::singleStep(pQVar7);
      QAbstractSlider::setValue((int)pQVar7);
      iVar2 = QAbstractSlider::value(pQVar7);
      bVar10 = iVar2 == iVar1;
LAB_41941766:
      if (!bVar10) goto LAB_419416f4;
      goto LAB_41941768;
    case 4:
      piVar6 = *(int **)(this_01 + 0x18c);
      pcVar9 = *(code **)(*piVar6 + 0x30);
      pQVar8 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(this_01 + 0x1f0));
      (*pcVar9)(this,piVar6,0,local_54,pQVar8);
      return this;
    case 5:
      break;
    case 6:
      QTreeViewPrivate::pageUp(this_01,uVar4);
      break;
    case 7:
      QTreeViewPrivate::pageDown(this_01,uVar4);
      break;
    default:
      goto switchD_41941626_default;
    }
LAB_419415f2:
    QTreeViewPrivate::modelIndex((int)this,(int)this_01);
  }
  else {
    if (param_3 != 3) {
      if (param_3 != 2) goto switchD_41941626_switchD;
      goto switchD_41941626_caseD_3;
    }
switchD_41941626_caseD_2:
    pQVar7 = (QAbstractSlider *)QAbstractScrollArea::horizontalScrollBar(param_2);
    iVar1 = *(int *)(this_01 + 0x2e4);
    if ((((int)uVar4 < *(int *)(iVar1 + 4)) &&
        ((int)((uint)*(byte *)(uVar4 * 0x1c + iVar1 + *(int *)(iVar1 + 0xc) + 0x14) << 0x1f) < 0))
       && (this_01[0x2f2] != (QTreeViewPrivate)0x0)) {
      iVar1 = QAbstractSlider::value(pQVar7);
      iVar2 = QAbstractSlider::minimum(pQVar7);
      if (iVar1 != iVar2) goto LAB_4194167a;
      QTreeViewPrivate::collapse(this_01,uVar4,true);
LAB_419416f4:
      this_01[0x293] = (QTreeViewPrivate)0x1;
LAB_41941768:
      (**(code **)(*(int *)param_2 + 0x124))(param_2);
      this_00 = (QWidget *)QAbstractScrollArea::viewport(param_2);
      QWidget::update(this_00);
switchD_41941626_default:
    }
    else {
LAB_4194167a:
      piVar6 = (int *)QWidget::style((QWidget *)param_2);
      iVar1 = (**(code **)(*piVar6 + 0x78))(piVar6,0x50,0,param_2,0);
      if (iVar1 != 0) {
        FUN_418cd89c(&local_48,(QModelIndex *)&local_58);
        iVar1 = FUN_418cd85a(&local_48);
        if (iVar1 != 0) {
          QAbstractItemView::rootIndex();
          iVar1 = FUN_418cd874(&local_48,&local_38);
          if (iVar1 == 0) {
            local_58 = local_48;
            local_54 = iStack_44;
            uStack_50 = uStack_40;
            uStack_4c = uStack_3c;
            goto LAB_419416bc;
          }
        }
      }
      if ((*(uint *)(this_01 + 0x1b4) & 0xfffffffd) != 0) {
LAB_4194173e:
        iVar1 = QAbstractSlider::value(pQVar7);
        QAbstractSlider::value(pQVar7);
        QAbstractSlider::singleStep(pQVar7);
        QAbstractSlider::setValue((int)pQVar7);
        iVar2 = QAbstractSlider::value(pQVar7);
        bVar10 = iVar2 == iVar1;
        goto LAB_41941766;
      }
      iVar1 = QHeaderView::visualIndex(*(QHeaderView **)(this_01 + 0x2dc),local_54);
      do {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) break;
        QHeaderView::logicalIndex(*(QHeaderView **)(this_01 + 0x2dc),iVar1);
        iVar2 = isColumnHidden((int)param_2);
      } while (iVar2 != 0);
      uVar5 = QHeaderView::logicalIndex(*(QHeaderView **)(this_01 + 0x2dc),iVar1);
      FUN_4191fb78(&local_38,(QModelIndex *)&local_58,local_58,uVar5);
      iVar1 = FUN_418cd85a(&local_38);
      if (iVar1 == 0) goto LAB_4194173e;
LAB_419418b8:
      local_58 = local_38;
      local_54 = iStack_34;
      uStack_50 = uStack_30;
      uStack_4c = uStack_2c;
    }
LAB_419416bc:
    *(undefined4 *)this = local_58;
    *(int *)(this + 4) = local_54;
    *(undefined4 *)(this + 8) = uStack_50;
    *(undefined4 *)(this + 0xc) = uStack_4c;
  }
  return this;
}
