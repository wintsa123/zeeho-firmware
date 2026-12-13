// 功能：QComboBox：显示 Popup。
// 名称：showPopup
// 地址：0x418cc874
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::showPopup() */

void __thiscall QComboBox::showPopup(QComboBox *this)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QAbstractItemView *this_00;
  int *piVar5;
  QModelIndex *pQVar6;
  QWidget *this_01;
  QDesktopWidget *this_02;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  QWidget *pQVar10;
  QLayout *this_03;
  QAbstractScrollArea *pQVar11;
  QAbstractSlider *this_04;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  code *pcVar20;
  bool bVar21;
  bool bVar22;
  int local_124;
  int local_120;
  int local_118;
  uint *local_f0;
  uint *puStack_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int local_a8;
  int local_a4;
  int local_98;
  int local_94;
  int local_8c;
  QStyleOptionComboBox aQStack_88 [100];

  iVar19 = *(int *)(this + 4);
  iVar2 = count(this);
  if (iVar2 < 1) {
    return;
  }
  piVar3 = (int *)QWidget::style((QWidget *)this);
  QStyleOptionComboBox::QStyleOptionComboBox(aQStack_88);
  initStyleOption((QStyleOptionComboBox *)this);
  iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x19,aQStack_88,this,0);
  this_00 = (QAbstractItemView *)view(this);
  piVar5 = (int *)QAbstractItemView::selectionModel(this_00);
  pcVar20 = *(code **)(*piVar5 + 0x30);
  pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar19 + 0x15c));
  (*pcVar20)(piVar5,pQVar6,3);
  this_01 = (QWidget *)FUN_418cb566(iVar19);
  (**(code **)(*piVar3 + 0x6c))(&local_d8,piVar3,1,aQStack_88,8,this);
  this_02 = (QDesktopWidget *)QApplication::desktop();
  uVar7 = QDesktopWidget::screenNumber(this_02,(QWidget *)this);
  FUN_418c9226(&local_c8,iVar19,uVar7);
  local_98 = local_d8;
  local_94 = local_cc;
  QWidget::mapToGlobal((QPoint *)&local_e8);
  iVar2 = local_e4;
  local_98 = local_d8;
  local_94 = local_d4;
  QWidget::mapToGlobal((QPoint *)&local_e0);
  iVar18 = local_dc;
  uVar7 = QWidget::window((QWidget *)this);
  uVar8 = FUN_418739be(uVar7,0x67);
  uVar14 = (uVar8 ^ 1) & 0xff;
  local_f0 = &QArrayData::shared_null;
  view(this);
  QAbstractItemView::rootIndex();
  FUN_418cdee4(&local_f0,&local_98);
  view(this);
  pQVar6 = (QModelIndex *)QMetaObject::cast((QObject *)&QTreeView::staticMetaObject);
  if ((pQVar6 == (QModelIndex *)0x0) || (iVar9 = QTreeView::header((QTreeView *)pQVar6), iVar9 == 0)
     ) {
LAB_418cc9a8:
    local_124 = 0;
  }
  else {
    uVar7 = QTreeView::header((QTreeView *)pQVar6);
    iVar9 = FUN_418739be(uVar7,0x10);
    if (iVar9 != 0) goto LAB_418cc9a8;
    iVar9 = QTreeView::header((QTreeView *)pQVar6);
    local_124 = (*(int *)(*(int *)(iVar9 + 0x14) + 0x1c) - *(int *)(*(int *)(iVar9 + 0x14) + 0x14))
                + 1;
  }
  local_118 = 0;
LAB_418cc9b6:
  if (local_f0[1] != 0) {
    if (1 < *local_f0) {
      if ((local_f0[2] & 0x7fffffff) == 0) {
        local_f0 = (uint *)FUN_418cddb6(0,2);
      }
      else {
        FUN_418cddc4(&local_f0,local_f0[1],local_f0[2] & 0x7fffffff,0);
      }
    }
    puVar15 = (undefined4 *)((int)local_f0 + local_f0[3] + (local_f0[1] + 0xfffffff) * 0x10);
    local_b8 = *puVar15;
    uStack_b4 = puVar15[1];
    uStack_b0 = puVar15[2];
    uStack_ac = puVar15[3];
    uVar12 = local_f0[1] - 1;
    uVar7 = 0;
    uVar13 = local_f0[2] & 0x7fffffff;
    if ((int)uVar13 < (int)uVar12) {
      uVar7 = 8;
      uVar13 = uVar12;
    }
    else if ((-1 < *(char *)((int)local_f0 + 0xb)) && ((int)uVar12 < (int)uVar13 >> 1)) {
      uVar7 = 8;
      uVar13 = uVar12;
    }
    FUN_418cddc4(&local_f0,uVar12,uVar13,uVar7);
    for (local_120 = 0;
        iVar9 = (**(code **)(**(int **)(iVar19 + 0x100) + 0x3c))
                          (*(int **)(iVar19 + 0x100),&local_b8), local_120 < iVar9;
        local_120 = local_120 + 1) {
      (**(code **)(**(int **)(iVar19 + 0x100) + 0x30))
                (&local_a8,*(int **)(iVar19 + 0x100),local_120,*(undefined4 *)(iVar19 + 300),
                 &local_b8);
      iVar9 = FUN_418cd85a(&local_a8);
      if (iVar9 != 0) {
        piVar5 = (int *)view(this);
        (**(code **)(*piVar5 + 0xe4))(&local_98,piVar5,&local_a8);
        iVar16 = local_8c - local_94;
        iVar9 = FUN_418c92aa(this_01);
        local_124 = local_124 + iVar16 + 1 + iVar9;
        iVar9 = (**(code **)(**(int **)(iVar19 + 0x100) + 0x44))
                          (*(int **)(iVar19 + 0x100),&local_a8);
        if (((iVar9 != 0) && (pQVar6 != (QModelIndex *)0x0)) &&
           (iVar9 = QTreeView::isExpanded(pQVar6), iVar9 != 0)) {
          FUN_418cdee4(&local_f0,&local_a8);
        }
        local_118 = local_118 + 1;
        if ((iVar4 == 0) && (*(int *)(iVar19 + 0x124) <= local_118)) {
          puStack_ec = local_f0;
          local_f0 = &QArrayData::shared_null;
          FUN_418cdf3e(&local_98,&local_f0);
          FUN_418cdba8(&local_98);
          FUN_418cdba8(&puStack_ec);
          break;
        }
      }
    }
    goto LAB_418cc9b6;
  }
  local_cc = local_124 + local_d4 + -1;
  FUN_418cdba8(&local_f0);
  iVar9 = FUN_418c92aa(this_01);
  QWidget::getContentsMargins(this_01,(int *)0x0,&local_a8,(int *)0x0,&local_98);
  iVar17 = local_a8 + local_98;
  pQVar10 = (QWidget *)view(this);
  QWidget::getContentsMargins(pQVar10,(int *)0x0,&local_a8,(int *)0x0,&local_98);
  iVar16 = view(this);
  local_a8 = local_a8 + *(int *)(*(int *)(iVar16 + 4) + 0x16c);
  iVar16 = view(this);
  local_cc = *(int *)(*(int *)(iVar16 + 4) + 0x174) + local_98 + local_a8 + iVar9 * 2 + iVar17 +
             local_cc;
  if (iVar4 != 0) {
    iVar16 = local_cc - local_d4;
    iVar9 = (**(code **)(*piVar3 + 0x70))(piVar3,0x1d,aQStack_88,this);
    local_cc = iVar16 + iVar9 * 2 + local_d4;
    iVar19 = FUN_418ca706(iVar19);
    iVar19 = iVar19 - ((*(int *)(*(int *)(this + 0x14) + 0x18) -
                       *(int *)(*(int *)(this + 0x14) + 0x10)) + 1);
    if (0 < iVar19) {
      local_d0 = iVar19 + local_d0;
    }
  }
  this_03 = (QLayout *)QWidget::layout(this_01);
  QLayout::activate(this_03);
  iVar9 = (local_d0 - local_d8) + 1;
  iVar19 = local_cc - local_d4;
  QWidget::minimumSize();
  iVar19 = iVar19 + 1;
  if (iVar9 < local_a8) {
    iVar9 = local_a8;
  }
  if (iVar19 < local_a4) {
    iVar19 = local_a4;
  }
  QWidget::maximumSize();
  if (local_94 < iVar19) {
    iVar19 = local_94;
  }
  local_cc = local_d4 + iVar19 + -1;
  if (local_98 < iVar9) {
    iVar9 = local_98;
  }
  local_d0 = local_d8 + iVar9 + -1;
  if (uVar14 == 0) {
    if (iVar4 == 0) goto LAB_418cceea;
  }
  else {
    iVar19 = (local_c0 - local_c8) + 1;
    if (local_c0 - local_c8 < local_d0 - local_d8) {
      local_d0 = local_d8 + iVar19 + -1;
    }
    local_a8 = local_d0;
    local_a4 = local_cc;
    QWidget::mapToGlobal((QPoint *)&local_98);
    if (local_c0 < local_98) {
      local_e8 = (iVar19 + local_c8) - ((local_d0 - local_d8) + 1);
      local_e0 = local_e8;
    }
    local_a8 = local_d8;
    local_a4 = local_d4;
    QWidget::mapToGlobal((QPoint *)&local_98);
    if (local_98 < local_c8) {
      local_e8 = local_c8;
      local_e0 = local_c8;
    }
    if (iVar4 == 0) {
      local_bc = local_bc - iVar2;
      if (local_cc - local_d4 < local_bc) {
LAB_418cceea:
        FUN_41894444(&local_d8,&local_e8);
      }
      else {
        iVar18 = iVar18 - local_c4;
        if (iVar18 <= local_cc - local_d4) {
          if (iVar18 <= local_bc) {
            local_cc = local_bc + local_d4 + -1;
            goto LAB_418cceea;
          }
          local_cc = iVar18 + local_d4 + -1;
        }
        FUN_418cd83a(&local_d8,&local_e0);
      }
      goto LAB_418ccd40;
    }
  }
  iVar2 = local_e0 - local_d8;
  local_d8 = local_e0;
  local_d0 = local_d0 + iVar2;
  piVar5 = (int *)view(this);
  pcVar20 = *(code **)(*piVar5 + 0xe4);
  view(this);
  QAbstractItemView::currentIndex();
  (*pcVar20)(&local_a8,piVar5,&local_98);
  local_dc = local_dc - local_a4;
  local_cc = local_cc - local_d4;
  if ((uVar8 == 0) && (local_bc - local_c4 <= local_cc)) {
    local_cc = local_bc - local_c4;
  }
  local_cc = local_cc + local_dc;
  local_d4 = local_dc;
  if (uVar14 != 0) {
    if (local_dc < local_c4) {
      local_d4 = local_c4;
      local_cc = local_cc + (local_c4 - local_dc);
    }
    if (local_bc < local_cc) {
      local_d4 = (local_bc - local_cc) + local_d4;
      local_cc = local_bc;
    }
  }
LAB_418ccd40:
  if (QCoreApplication::self != 0) {
    QGuiApplication::inputMethod();
    QInputMethod::reset();
  }
  pQVar11 = (QAbstractScrollArea *)view(this);
  this_04 = (QAbstractSlider *)QAbstractScrollArea::horizontalScrollBar(pQVar11);
  pQVar11 = (QAbstractScrollArea *)view(this);
  uVar8 = QAbstractScrollArea::horizontalScrollBarPolicy(pQVar11);
  if ((uVar8 & 0xfffffffd) == 0) {
    iVar2 = QAbstractSlider::minimum(this_04);
    iVar19 = QAbstractSlider::maximum(this_04);
    if (iVar2 < iVar19) {
      local_cc = (*(int *)(*(int *)(this_04 + 0x14) + 0x1c) -
                 *(int *)(*(int *)(this_04 + 0x14) + 0x14)) + 1 + local_cc;
    }
  }
  QWidget::setGeometry(this_01,(QRect *)&local_d8);
  bVar1 = FUN_418739be(this_01,10);
  bVar21 = local_d8 == local_e8;
  bVar22 = local_d4 == local_e4;
  iVar2 = QApplication::isEffectEnabled((QApplication *)0x3);
  if ((iVar2 != 0) &&
     (iVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,0x19,aQStack_88,this,0), iVar2 == 0)) {
    uVar7 = QWidget::window((QWidget *)this);
    iVar2 = FUN_418739be(uVar7,0x67);
    if (iVar2 == 0) {
      if (bVar21 && bVar22) {
        uVar8 = 8;
      }
      else {
        uVar8 = 4;
      }
      qScrollEffect(this_01,uVar8,0x96);
    }
  }
  QWidget::setUpdatesEnabled(this_01,false);
  iVar2 = QWidget::isVisible(this_01);
  QWidget::raise(this_01);
  QWidget::show(this_01);
  FUN_418c97fc(this_01);
  pQVar10 = (QWidget *)view(this);
  QWidget::setFocus(pQVar10,7);
  piVar5 = (int *)view(this);
  pcVar20 = *(code **)(*piVar5 + 0xe8);
  view(this);
  QAbstractItemView::currentIndex();
  iVar19 = (**(code **)(*piVar3 + 0x78))(piVar3,0x19,aQStack_88,this,0);
  if (iVar19 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 3;
  }
  (*pcVar20)(piVar5,&local_98,uVar7);
  QWidget::setUpdatesEnabled(this_01,(bool)(bVar1 ^ 1));
  QWidget::update(this_01);
  if (iVar2 == 0) {
    QElapsedTimer::start();
    this_01[0x4c] = (QWidget)0x1;
  }
  FUN_418b51e2(aQStack_88);
  return;
}
