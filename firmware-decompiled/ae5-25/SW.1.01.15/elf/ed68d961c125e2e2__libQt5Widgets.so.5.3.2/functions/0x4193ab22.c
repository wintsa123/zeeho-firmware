// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHeaderView::sectionSizeHint、QHeaderView::resizeSection、QBasicTimer::stop、FUN_419296cc、FUN_4192acc6，操作全局量 LAB_419382d8、LAB_4193852a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4193ab22
// 地址：0x4193ab22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193ab22(QAbstractItemView *param_1,undefined4 param_2,int param_3)

{
  Data **ppDVar1;
  QAbstractSlider *pQVar2;
  QWidget *this;
  QModelIndex *pQVar3;
  undefined4 uVar4;
  uint uVar5;
  Data *pDVar6;
  Data *pDVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  QAbstractItemView *pQVar14;
  int iVar15;
  code *pcVar16;
  int *piVar17;
  Data *pDVar18;
  QHeaderView *pQVar19;
  int iVar20;
  int *piVar21;
  code *UNRECOVERED_JUMPTABLE;
  QPersistentModelIndex *pQVar22;
  bool bVar23;
  undefined8 uVar24;
  uint uStack_98;
  undefined1 auStack_88 [16];
  int iStack_78;
  int iStack_74;
  int iStack_68;
  int iStack_64;
  Data **ppDStack_60;
  int local_5c;
  Data *local_58;
  Data *local_54;
  Data *local_50;
  Data **local_4c;
  Data **local_48;
  Data **local_44;
  int iStack_40;
  Data **local_3c;
  Data *local_38;
  Data *local_34;
  Data *local_30;
  Data *local_2c;
  QAbstractItemView *local_28;
  undefined4 local_24;

  switch(param_2) {
  case 0:
    iVar8 = **(int **)(param_3 + 4);
    iVar11 = *(int *)(param_1 + 4);
    bVar23 = true;
    goto LAB_419382d8;
  case 1:
    iVar8 = **(int **)(param_3 + 4);
    iVar11 = *(int *)(param_1 + 4);
    bVar23 = true;
    goto LAB_4193852a;
  case 2:
    iVar8 = **(int **)(param_3 + 4);
    bVar23 = true;
    pQVar19 = *(QHeaderView **)(*(int *)(param_1 + 4) + 0x2c0);
    break;
  case 3:
    iVar8 = **(int **)(param_3 + 4);
    bVar23 = true;
    pQVar19 = *(QHeaderView **)(*(int *)(param_1 + 4) + 700);
    break;
  case 4:
    iVar8 = **(int **)(param_3 + 4);
    bVar23 = false;
    pQVar19 = *(QHeaderView **)(*(int *)(param_1 + 4) + 0x2c0);
    break;
  case 5:
    iVar8 = **(int **)(param_3 + 4);
    bVar23 = false;
    pQVar19 = *(QHeaderView **)(*(int *)(param_1 + 4) + 700);
    break;
  case 6:
    iVar15 = **(int **)(param_3 + 4);
    iVar20 = *(int *)(param_1 + 4);
    iVar8 = (**(code **)(*(int *)param_1 + 0xf0))();
    iVar11 = QHeaderView::sectionSizeHint(*(QHeaderView **)(iVar20 + 0x2c0),iVar15);
    if (iVar8 < iVar11) {
      iVar8 = iVar11;
    }
    pQVar19 = *(QHeaderView **)(iVar20 + 0x2c0);
    goto LAB_41862304;
  case 7:
    iVar8 = *(int *)(*(int *)(param_1 + 4) + 0x2c0);
    goto LAB_4186abc0;
  case 8:
    iVar15 = **(int **)(param_3 + 4);
    iVar20 = *(int *)(param_1 + 4);
    iVar8 = (**(code **)(*(int *)param_1 + 0xf4))();
    iVar11 = QHeaderView::sectionSizeHint(*(QHeaderView **)(iVar20 + 700),iVar15);
    if (iVar8 < iVar11) {
      iVar8 = iVar11;
    }
    pQVar19 = *(QHeaderView **)(iVar20 + 700);
LAB_41862304:
    QHeaderView::resizeSection(pQVar19,iVar15,iVar8);
    return;
  case 9:
    iVar8 = *(int *)(*(int *)(param_1 + 4) + 700);
LAB_4186abc0:
    iVar8 = *(int *)(iVar8 + 4);
    pQVar19 = *(QHeaderView **)(iVar8 + 4);
    local_3c = (Data **)0x3;
    local_44 = (Data **)0x1;
    QBasicTimer::stop();
    FUN_419296cc(iVar8);
    if ((*(int *)(*(int *)(iVar8 + 0x338) + 4) != 0) && (*(char *)(iVar8 + 0x302) == '\0')) {
      *(undefined1 *)(iVar8 + 0x302) = 1;
      *(undefined4 *)(iVar8 + 0x2c8) = 0xffffffff;
      *(undefined4 *)(iVar8 + 0x2cc) = 0xffffffff;
      local_38 = (Data *)FUN_4192acc6(iVar8);
      if ((*(char *)(iVar8 + 0x300) == '\0') || (local_44 != (Data **)0x0)) {
        local_54 = (Data *)0xffffffff;
      }
      else {
        local_54 = (Data *)FUN_4192acc6(iVar8);
      }
      pDVar7 = (Data *)0x0;
      iVar11 = *(int *)(*(int *)(iVar8 + 0x150) + 0x14);
      if (*(int *)(iVar8 + 0x2a4) == 1) {
        iVar15 = *(int *)(iVar11 + 0x18);
        iVar11 = *(int *)(iVar11 + 0x10);
      }
      else {
        iVar15 = *(int *)(iVar11 + 0x1c);
        iVar11 = *(int *)(iVar11 + 0x14);
      }
      iVar11 = (iVar15 - iVar11) + 1;
      iVar15 = 0;
      local_30 = (Data *)&QListData::shared_null;
      for (; (int)pDVar7 < *(int *)(*(int *)(iVar8 + 0x338) + 4); pDVar7 = pDVar7 + 1) {
        iVar20 = FUN_4192ed6e(iVar8,pDVar7);
        if (iVar20 == 0) {
          if (local_44 == (Data **)0x0) {
            if (local_54 != pDVar7) {
              ppDVar1 = (Data **)FUN_4192ae26(iVar8,pDVar7);
              goto LAB_4192bdbe;
            }
          }
          else if (local_54 != pDVar7) {
            ppDVar1 = local_3c;
LAB_4192bdbe:
            if (ppDVar1 != (Data **)0x1) {
              local_2c = (Data *)0x0;
              if (((uint)ppDVar1 & 0xfffffffd) == 0) {
                local_2c = (Data *)FUN_4192ad86(iVar8);
              }
              else {
                local_50 = (Data *)QHeaderView::logicalIndex(pQVar19,(int)pDVar7);
                pDVar18 = (Data *)FUN_4192aed2(iVar8,local_50);
                local_2c = (Data *)QHeaderView::sectionSizeHint(pQVar19,(int)local_50);
                if ((int)local_2c <= (int)pDVar18) {
                  local_2c = pDVar18;
                }
                iVar20 = QHeaderView::maximumSectionSize(pQVar19);
                if (iVar20 < (int)local_2c) {
                  local_2c = (Data *)QHeaderView::maximumSectionSize(pQVar19);
                }
              }
              FUN_418dc500(&local_30,&local_2c);
              iVar11 = iVar11 - (int)local_2c;
              goto LAB_4192bda6;
            }
          }
          local_2c = (Data *)FUN_4192ad86(iVar8,pDVar7);
          iVar15 = iVar15 + 1;
          FUN_418dc500(&local_30,&local_2c);
        }
LAB_4192bda6:
      }
      if (iVar15 == 0) {
        uVar24 = 0xffffffff;
      }
      else if (iVar11 < 1) {
        uVar24 = 0xffffffff;
      }
      else {
        uVar24 = __aeabi_idivmod(iVar11,iVar15);
        iVar11 = QHeaderView::minimumSectionSize();
        if ((int)uVar24 < iVar11) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),iVar11);
        }
      }
      iVar11 = (int)((ulonglong)uVar24 >> 0x20);
      iVar15 = (int)uVar24;
      pDVar7 = (Data *)0x0;
      local_34 = (Data *)&local_2c;
      local_50 = (Data *)0x0;
      local_4c = (Data **)0x0;
      for (pDVar18 = (Data *)0x0; iVar20 = *(int *)(*(int *)(iVar8 + 0x338) + 4),
          (int)pDVar18 < iVar20; pDVar18 = pDVar18 + 1) {
        iStack_40 = FUN_4192ad86(iVar8,pDVar18);
        local_48 = (Data **)FUN_4192ae26(iVar8);
        iVar20 = FUN_4192ed6e(iVar8,pDVar18);
        if (iVar20 == 0) {
          if (local_44 == (Data **)0x0) {
            if (local_54 != pDVar18) {
              ppDVar1 = local_48;
              goto LAB_4192be86;
            }
LAB_4192be8a:
            if (iVar15 == -1) goto LAB_4192bf10;
            if (pDVar18 == local_38) {
              iVar20 = *(int *)(iVar8 + 0x318);
              if (*(int *)(iVar8 + 0x318) < iVar15) {
                iVar20 = iVar15;
              }
            }
            else {
              iVar20 = iVar15;
            }
            if (iVar11 != 0) {
              iVar20 = iVar20 + 1;
              iVar11 = iVar11 + -1;
            }
          }
          else {
            ppDVar1 = local_3c;
LAB_4192be86:
            if (ppDVar1 == (Data **)0x1) goto LAB_4192be8a;
LAB_4192bf10:
            FUN_4192f314(local_34,&local_30);
            iVar20 = *(int *)local_2c;
          }
          FUN_4192f36e(&local_30);
        }
        else {
          iVar20 = 0;
        }
        if (((local_4c != local_48) || (local_50 != (Data *)iVar20)) && (pDVar18 != (Data *)0x0)) {
          ppDStack_60 = local_4c;
          FUN_4192b6e2(iVar8,pDVar7,pDVar18 + -1,((int)pDVar18 - (int)pDVar7) * (int)local_50);
          pDVar7 = pDVar18;
        }
        if (iVar20 != iStack_40) {
          iVar13 = FUN_4192ed5a(iVar8,pDVar18);
          QHeaderView::sectionResized(pQVar19,iVar13,iStack_40,iVar20);
        }
        local_4c = local_48;
        local_50 = (Data *)iVar20;
      }
      ppDStack_60 = local_4c;
      FUN_4192b6e2(iVar8,pDVar7,iVar20 + -1,(iVar20 - (int)pDVar7) * (int)local_50);
      *(undefined1 *)(iVar8 + 0x302) = 0;
      QWidget::update(*(QWidget **)(iVar8 + 0x150));
      iVar8 = FUN_4186e0b6(local_30);
      if (iVar8 == 0) {
        QListData::dispose(local_30);
      }
    }
    return;
  case 10:
    iVar8 = **(int **)(param_3 + 4);
    if (iVar8 == -1) {
      return;
    }
    piVar9 = *(int **)(*(int *)(param_1 + 4) + 0x18c);
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x9c);
    uVar4 = QHeaderView::sortIndicatorOrder(*(QHeaderView **)(*(int *)(param_1 + 4) + 700));
                    /* WARNING: Could not recover jumptable at 0x41936e3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(piVar9,iVar8,uVar4);
    return;
  case 0xb:
    QTableView::setShowGrid((QTableView *)param_1,*(bool *)*(undefined4 *)(param_3 + 4));
    return;
  case 0xc:
    iVar11 = **(int **)(param_3 + 0xc);
    iVar8 = **(int **)(param_3 + 8);
    local_24 = (int *)**(undefined4 **)(param_3 + 4);
    iVar15 = *(int *)(param_1 + 4);
    local_28 = param_1;
    (**(code **)(*(int *)param_1 + 0x124))();
    QHeaderView::logicalIndex(*(QHeaderView **)(iVar15 + 0x2c0),iVar8);
    QHeaderView::logicalIndex(*(QHeaderView **)(iVar15 + 0x2c0),iVar11);
    if (*(int *)(*(int *)(iVar15 + 0x2d4) + 0xc) == 0) {
      iVar11 = QTableView::rowViewportPosition((int)param_1);
      iVar20 = QTableView::rowViewportPosition((int)param_1);
      iVar13 = QTableView::rowHeight((int)param_1);
      iVar10 = QTableView::rowHeight((int)param_1);
      iVar12 = *(int *)(*(int *)(iVar15 + 0x150) + 0x14);
      iVar8 = iVar11;
      if (iVar20 <= iVar11) {
        iVar8 = iVar20;
      }
      if (iVar20 + iVar10 < iVar11 + iVar13) {
        local_28 = (QAbstractItemView *)((iVar11 + iVar13) - iVar8);
      }
      else {
        local_28 = (QAbstractItemView *)((iVar20 + iVar10) - iVar8);
      }
      FUN_4193ba7c(*(int *)(iVar15 + 0x150),0,iVar8,
                   (*(int *)(iVar12 + 0x18) - *(int *)(iVar12 + 0x10)) + 1);
      return;
    }
    this = *(QWidget **)(iVar15 + 0x150);
    goto LAB_4185e0ec;
  case 0xd:
    iVar11 = **(int **)(param_3 + 0xc);
    iVar8 = **(int **)(param_3 + 8);
    local_24 = (int *)**(undefined4 **)(param_3 + 4);
    iVar15 = *(int *)(param_1 + 4);
    local_28 = param_1;
    (**(code **)(*(int *)param_1 + 0x124))();
    QHeaderView::logicalIndex(*(QHeaderView **)(iVar15 + 700),iVar8);
    QHeaderView::logicalIndex(*(QHeaderView **)(iVar15 + 700),iVar11);
    if (*(int *)(*(int *)(iVar15 + 0x2d4) + 0xc) == 0) {
      iVar11 = QTableView::columnViewportPosition((int)param_1);
      iVar20 = QTableView::columnViewportPosition((int)param_1);
      iVar13 = QTableView::columnWidth((int)param_1);
      iVar10 = QTableView::columnWidth((int)param_1);
      iVar12 = *(int *)(*(int *)(iVar15 + 0x150) + 0x14);
      iVar8 = iVar11;
      if (iVar20 <= iVar11) {
        iVar8 = iVar20;
      }
      local_28 = (QAbstractItemView *)((*(int *)(iVar12 + 0x1c) - *(int *)(iVar12 + 0x14)) + 1);
      if (iVar20 + iVar10 < iVar11 + iVar13) {
        iVar11 = (iVar11 + iVar13) - iVar8;
      }
      else {
        iVar11 = (iVar20 + iVar10) - iVar8;
      }
      FUN_4193ba7c(*(int *)(iVar15 + 0x150),iVar8,0,iVar11);
      return;
    }
    this = *(QWidget **)(iVar15 + 0x150);
    goto LAB_4185e0ec;
  case 0xe:
    iVar8 = *(int *)(param_1 + 4);
    FUN_418dc500(iVar8 + 0x2b8,auStack_88 + 0x74,**(undefined4 **)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0xc));
    if (*(int *)(iVar8 + 0x2b0) == 0) {
      uVar4 = QObject::startTimer(param_1,0,1);
      *(undefined4 *)(iVar8 + 0x2b0) = uVar4;
    }
    return;
  case 0xf:
    iVar8 = *(int *)(param_1 + 4);
    FUN_418dc500(iVar8 + 0x2b4,auStack_88 + 0x74,**(undefined4 **)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0xc));
    if (*(int *)(iVar8 + 0x2ac) == 0) {
      uVar4 = QObject::startTimer(param_1,0,1);
      *(undefined4 *)(iVar8 + 0x2ac) = uVar4;
    }
    return;
  case 0x10:
    iVar8 = *(int *)(param_1 + 4);
    if (**(int **)(param_3 + 8) < **(int **)(param_3 + 4)) {
      QWidget::setUpdatesEnabled(*(QWidget **)(iVar8 + 0x2c0),false);
    }
    FUN_41924a50(iVar8,0);
    return;
  case 0x11:
    iVar11 = *(int *)(param_1 + 4);
    (**(code **)(*(int *)param_1 + 0x124))
              (param_1,**(undefined4 **)(param_3 + 4),**(undefined4 **)(param_3 + 8));
    iVar8 = QAbstractItemView::horizontalScrollMode(param_1);
    pQVar19 = *(QHeaderView **)(iVar11 + 700);
    if (iVar8 == 0) {
      pQVar2 = (QAbstractSlider *)
               QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)param_1);
      iVar8 = QAbstractSlider::value(pQVar2);
      QHeaderView::setOffsetToSectionPosition(pQVar19,iVar8);
    }
    else {
      pQVar2 = (QAbstractSlider *)
               QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)param_1);
      iVar8 = QAbstractSlider::value(pQVar2);
      QHeaderView::setOffset(pQVar19,iVar8);
    }
    this = *(QWidget **)(iVar11 + 0x150);
LAB_4185e0ec:
    QWidget::update(this);
    return;
  case 0x12:
    iVar11 = *(int *)(param_1 + 4);
    iVar8 = **(int **)(param_3 + 4);
    bVar23 = false;
LAB_419382d8:
    pQVar14 = *(QAbstractItemView **)(iVar11 + 4);
    iVar15 = QAbstractItemView::selectionBehavior(pQVar14);
    if (((iVar15 != 2) &&
        ((iVar15 = QAbstractItemView::selectionMode(pQVar14), iVar15 != 1 ||
         (iVar15 = QAbstractItemView::selectionBehavior(pQVar14), iVar15 != 0)))) && (-1 < iVar8)) {
      piVar9 = *(int **)(iVar11 + 0x18c);
      pQVar22 = (QPersistentModelIndex *)(iVar11 + 0x1f0);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x3c);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar22);
      iVar15 = (*UNRECOVERED_JUMPTABLE)(piVar9,pQVar3);
      if (iVar8 < iVar15) {
        pQVar19 = *(QHeaderView **)(iVar11 + 700);
        iVar20 = FUN_41934f44(pQVar14);
        iVar15 = 0;
        if (iVar20 != 0) {
          iVar15 = *(int *)(*(int *)(iVar11 + 0x150) + 0x14);
          iVar15 = (*(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10)) + 1;
        }
        uVar4 = QHeaderView::logicalIndexAt(pQVar19,iVar15);
        piVar9 = *(int **)(iVar11 + 0x18c);
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x30);
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar22);
        (*UNRECOVERED_JUMPTABLE)(auStack_88,piVar9,iVar8,uVar4,pQVar3);
        uStack_98 = (**(code **)(*(int *)pQVar14 + 0x164))(pQVar14,auStack_88,0);
        piVar9 = (int *)FUN_4186e0fe(iVar11 + 0x1a0);
        (**(code **)(*piVar9 + 0x30))(piVar9,auStack_88,0);
        if (((bVar23) && (-1 < (int)(uStack_98 << 0x1b))) ||
           (iVar15 = QAbstractItemView::selectionMode(pQVar14), iVar15 == 1)) {
          *(int *)(iVar11 + 0x2a4) = iVar8;
        }
        iVar15 = QAbstractItemView::selectionMode(pQVar14);
        if ((iVar15 != 1) && ((int)(uStack_98 << 0x1c) < 0)) {
          if (bVar23) {
            QAbstractItemView::selectionModel(*(QAbstractItemView **)(iVar11 + 0x2c0));
            QItemSelectionModel::selectedRows((int)&local_38);
            iVar15 = FUN_4193bd4a((QItemSelection *)&local_38,auStack_88);
            if (iVar15 == 0) {
              uVar4 = 2;
            }
            else {
              uVar4 = 4;
            }
            *(undefined4 *)(iVar11 + 0x1a8) = uVar4;
            FUN_418cdada((QItemSelection *)&local_38);
          }
          uStack_98 = *(uint *)(iVar11 + 0x1a8) | uStack_98 & 0xfffffff7;
          if (!bVar23) {
            uStack_98 = uStack_98 | 0x10;
          }
        }
        piVar9 = *(int **)(iVar11 + 0x18c);
        iVar15 = *(int *)(iVar11 + 0x2a4);
        if (iVar8 <= *(int *)(iVar11 + 0x2a4)) {
          iVar15 = iVar8;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x30);
        uVar4 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar11 + 700),0);
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar22);
        (*UNRECOVERED_JUMPTABLE)((QModelIndex *)&iStack_78,piVar9,iVar15,uVar4,pQVar3);
        piVar9 = *(int **)(iVar11 + 0x18c);
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x30);
        pcVar16 = *(code **)(*piVar9 + 0x40);
        if (iVar8 < *(int *)(iVar11 + 0x2a4)) {
          iVar8 = *(int *)(iVar11 + 0x2a4);
        }
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar22);
        iVar15 = (*pcVar16)(piVar9,pQVar3);
        uVar4 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar11 + 700),iVar15 + -1);
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar22);
        (*UNRECOVERED_JUMPTABLE)((QModelIndex *)&iStack_68,piVar9,iVar8,uVar4,pQVar3);
        iVar8 = QHeaderView::sectionsMoved(*(QHeaderView **)(iVar11 + 0x2c0));
        if (((iVar8 == 0) || (iStack_78 == iStack_68)) &&
           (iVar8 = QHeaderView::sectionsMoved(*(QHeaderView **)(iVar11 + 700)), iVar8 == 0)) {
          piVar9 = (int *)FUN_4186e0fe(iVar11 + 0x1a0);
          UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x38);
          QItemSelection::QItemSelection
                    ((QItemSelection *)&local_38,(QModelIndex *)&iStack_78,(QModelIndex *)&iStack_68
                    );
          (*UNRECOVERED_JUMPTABLE)(piVar9,(QItemSelection *)&local_38,uStack_98);
          FUN_4192985c((QItemSelection *)&local_38);
        }
        else {
          UNRECOVERED_JUMPTABLE = *(code **)(*(int *)pQVar14 + 0x154);
          (**(code **)(*(int *)pQVar14 + 0xe4))
                    ((QRect *)&local_58,pQVar14,(QModelIndex *)&iStack_78);
          (**(code **)(*(int *)pQVar14 + 0xe4))(&local_48,pQVar14,(QModelIndex *)&iStack_68);
          QRect::operator|((QRect *)&local_38,(QRect *)&local_58);
          (*UNRECOVERED_JUMPTABLE)(pQVar14,(QItemSelection *)&local_38,uStack_98);
        }
      }
    }
    return;
  case 0x13:
    iVar11 = *(int *)(param_1 + 4);
    iVar8 = **(int **)(param_3 + 4);
    bVar23 = false;
LAB_4193852a:
    pQVar14 = *(QAbstractItemView **)(iVar11 + 4);
    iVar15 = QAbstractItemView::selectionBehavior(pQVar14);
    if (((iVar15 != 1) &&
        ((iVar15 = QAbstractItemView::selectionMode(pQVar14), iVar15 != 1 ||
         (iVar15 = QAbstractItemView::selectionBehavior(pQVar14), iVar15 != 0)))) && (-1 < iVar8)) {
      piVar9 = *(int **)(iVar11 + 0x18c);
      pQVar22 = (QPersistentModelIndex *)(iVar11 + 0x1f0);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x40);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar22);
      iVar15 = (*UNRECOVERED_JUMPTABLE)(piVar9,pQVar3);
      if (iVar8 < iVar15) {
        uVar4 = QHeaderView::logicalIndexAt(*(QHeaderView **)(iVar11 + 0x2c0),0);
        piVar9 = *(int **)(iVar11 + 0x18c);
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x30);
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar22);
        (*UNRECOVERED_JUMPTABLE)(auStack_88,piVar9,uVar4,iVar8,pQVar3);
        uVar5 = (**(code **)(*(int *)pQVar14 + 0x164))(pQVar14,auStack_88,0);
        piVar9 = (int *)FUN_4186e0fe(iVar11 + 0x1a0);
        (**(code **)(*piVar9 + 0x30))(piVar9,auStack_88,0);
        if (((bVar23) && (-1 < (int)(uVar5 << 0x1b))) ||
           (iVar15 = QAbstractItemView::selectionMode(pQVar14), iVar15 == 1)) {
          *(int *)(iVar11 + 0x2a8) = iVar8;
        }
        iVar15 = QAbstractItemView::selectionMode(pQVar14);
        if ((iVar15 != 1) && ((int)(uVar5 << 0x1c) < 0)) {
          if (bVar23) {
            QAbstractItemView::selectionModel(*(QAbstractItemView **)(iVar11 + 700));
            QItemSelectionModel::selectedColumns((int)&local_38);
            iVar15 = FUN_4193bd4a((QItemSelection *)&local_38,auStack_88);
            if (iVar15 == 0) {
              uVar4 = 2;
            }
            else {
              uVar4 = 4;
            }
            *(undefined4 *)(iVar11 + 0x1a8) = uVar4;
            FUN_418cdada((QItemSelection *)&local_38);
          }
          uVar5 = uVar5 & 0xfffffff7 | *(uint *)(iVar11 + 0x1a8);
          if (!bVar23) {
            uVar5 = uVar5 | 0x10;
          }
        }
        piVar9 = *(int **)(iVar11 + 0x18c);
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x30);
        uVar4 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar11 + 0x2c0),0);
        iVar15 = *(int *)(iVar11 + 0x2a8);
        if (iVar8 <= *(int *)(iVar11 + 0x2a8)) {
          iVar15 = iVar8;
        }
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar22);
        (*UNRECOVERED_JUMPTABLE)((QModelIndex *)&iStack_78,piVar9,uVar4,iVar15,pQVar3);
        piVar9 = *(int **)(iVar11 + 0x18c);
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x30);
        pcVar16 = *(code **)(*piVar9 + 0x3c);
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar22);
        iVar15 = (*pcVar16)(piVar9,pQVar3);
        uVar4 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar11 + 0x2c0),iVar15 + -1);
        if (iVar8 < *(int *)(iVar11 + 0x2a8)) {
          iVar8 = *(int *)(iVar11 + 0x2a8);
        }
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar22);
        (*UNRECOVERED_JUMPTABLE)((QModelIndex *)&iStack_68,piVar9,uVar4,iVar8,pQVar3);
        iVar8 = QHeaderView::sectionsMoved(*(QHeaderView **)(iVar11 + 700));
        if (((iVar8 == 0) || (iStack_74 == iStack_64)) &&
           (iVar8 = QHeaderView::sectionsMoved(*(QHeaderView **)(iVar11 + 0x2c0)), iVar8 == 0)) {
          piVar9 = (int *)FUN_4186e0fe(iVar11 + 0x1a0);
          UNRECOVERED_JUMPTABLE = *(code **)(*piVar9 + 0x38);
          QItemSelection::QItemSelection
                    ((QItemSelection *)&local_38,(QModelIndex *)&iStack_78,(QModelIndex *)&iStack_68
                    );
          (*UNRECOVERED_JUMPTABLE)(piVar9,(QItemSelection *)&local_38,uVar5);
          FUN_4192985c((QItemSelection *)&local_38);
        }
        else {
          UNRECOVERED_JUMPTABLE = *(code **)(*(int *)pQVar14 + 0x154);
          (**(code **)(*(int *)pQVar14 + 0xe4))
                    ((QRect *)&local_58,pQVar14,(QModelIndex *)&iStack_78);
          (**(code **)(*(int *)pQVar14 + 0xe4))(&local_48,pQVar14,(QModelIndex *)&iStack_68);
          QRect::operator|((QRect *)&local_38,(QRect *)&local_58);
          (*UNRECOVERED_JUMPTABLE)(pQVar14,(QItemSelection *)&local_38,uVar5);
        }
      }
    }
    return;
  case 0x14:
    iVar8 = *(int *)(param_1 + 4);
    piVar9 = (int *)(iVar8 + 0x2d4);
    iVar11 = **(int **)(param_3 + 8);
    if (*(int *)(*piVar9 + 0xc) != 0) {
      iVar15 = (**(int **)(param_3 + 0xc) - iVar11) + 1;
      FUN_4193c072();
      for (piVar21 = *(int **)*piVar9; FUN_4193c072(piVar9), (int *)*piVar9 != piVar21;
          piVar21 = (int *)*piVar21) {
        piVar17 = (int *)piVar21[2];
        if (iVar11 <= piVar17[2]) {
          piVar17[2] = piVar17[2] + iVar15;
          if (iVar11 <= *piVar17) {
            *piVar17 = *piVar17 + iVar15;
          }
        }
      }
      iVar8 = iVar8 + 0x2d8;
      iVar15 = FUN_4193c51e(iVar8);
      while (iVar20 = FUN_4193c510(iVar8), iVar15 != iVar20) {
        if (-*(int *)(iVar15 + 0xc) < iVar11) {
          FUN_4193bd2a(auStack_88 + 0x68);
        }
        else {
          FUN_4193c5ce(iVar8,auStack_88 + 0x6c,iVar15 + 0x10);
          iVar15 = FUN_4193c55a(iVar8,iVar15);
        }
      }
    }
    return;
  case 0x15:
    local_24 = *(int **)(param_3 + 8);
    iVar8 = *(int *)(param_1 + 4);
    pQVar14 = (QAbstractItemView *)**(int **)(param_3 + 0xc);
    pDVar7 = (Data *)(iVar8 + 0x2d4);
    pDVar18 = (Data *)*local_24;
    if (*(int *)(*(int *)pDVar7 + 0xc) != 0) {
      local_30 = pDVar7;
      local_2c = pDVar18;
      local_28 = pQVar14;
      FUN_4193c072();
      pQVar14 = pQVar14 + (1 - (int)pDVar18);
      for (piVar9 = (int *)**(int **)pDVar7; FUN_4193c072(pDVar7), (int *)*(int *)pDVar7 != piVar9;
          piVar9 = (int *)*piVar9) {
        iVar11 = piVar9[2];
        if ((int)pDVar18 <= *(int *)(iVar11 + 0xc)) {
          *(QAbstractItemView **)(iVar11 + 0xc) = pQVar14 + *(int *)(iVar11 + 0xc);
          if ((int)pDVar18 <= *(int *)(iVar11 + 4)) {
            *(QAbstractItemView **)(iVar11 + 4) = pQVar14 + *(int *)(iVar11 + 4);
          }
        }
      }
      iVar8 = iVar8 + 0x2d8;
      local_2c = (Data *)FUN_4193c51e(iVar8);
      while( true ) {
        pDVar6 = (Data *)FUN_4193c510(iVar8);
        pDVar7 = local_2c;
        if (local_2c == pDVar6) break;
        pDVar6 = local_2c + 0x10;
        local_28 = (QAbstractItemView *)FUN_4193bf16(pDVar6);
        while (FUN_4193be70(pDVar6), local_28 != (QAbstractItemView *)(*(int *)(pDVar7 + 0x10) + 8))
        {
          if (-*(int *)(local_28 + 0xc) < (int)pDVar18) {
            FUN_4193bd3a(&local_28);
          }
          else {
            local_24 = (int *)(*(int *)(local_28 + 0xc) - (int)pQVar14);
            FUN_4193beba(pDVar6,&local_24,local_28 + 0x10);
            local_28 = (QAbstractItemView *)FUN_4193bf5e(pDVar6,local_28);
          }
        }
        FUN_4193bd2a(&local_2c);
      }
    }
    return;
  case 0x16:
    iVar8 = *(int *)(param_1 + 4);
    local_5c = **(int **)(param_3 + 0xc);
    piVar9 = (int *)(iVar8 + 0x2d4);
    iVar11 = **(int **)(param_3 + 8);
    if (*(int *)(*piVar9 + 0xc) != 0) {
      local_3c = (Data **)&QLinkedListData::shared_null;
      local_54 = (Data *)((local_5c - iVar11) + 1);
      FUN_4193c072();
      pDVar7 = *(Data **)*piVar9;
      while (FUN_4193c072(piVar9), (Data *)*piVar9 != pDVar7) {
        local_34 = *(Data **)(pDVar7 + 8);
        iVar15 = *(int *)(local_34 + 8);
        if (iVar15 < iVar11) {
LAB_4193a87c:
          pDVar7 = *(Data **)pDVar7;
        }
        else {
          iVar20 = *(int *)local_34;
          if (iVar20 < iVar11) {
            if (local_5c < iVar15) goto LAB_4193a8d4;
            iVar15 = iVar11 + -1;
LAB_4193a890:
            *(int *)(local_34 + 8) = iVar15;
          }
          else {
            if (local_5c < iVar15) {
              iVar13 = iVar11;
              if (local_5c < iVar20) {
                iVar13 = iVar20 - (int)local_54;
              }
              *(int *)local_34 = iVar13;
LAB_4193a8d4:
              iVar15 = iVar15 - (int)local_54;
              goto LAB_4193a890;
            }
            local_34[0x10] = (Data)0x1;
          }
          if ((*(int *)local_34 == *(int *)(local_34 + 8)) &&
             (*(int *)(local_34 + 4) == *(int *)(local_34 + 0xc))) {
            local_34[0x10] = (Data)0x1;
          }
          else if (local_34[0x10] == (Data)0x0) goto LAB_4193a87c;
          FUN_4193c08e(&local_3c,&local_34);
          local_30 = pDVar7;
          FUN_4193c0b6(&local_2c,piVar9,&local_30);
          pDVar7 = local_2c;
        }
      }
      if (*(int *)(pDVar7 + 0xc) == 0) {
        FUN_4193bcba(&local_3c);
        local_2c = *(Data **)(iVar8 + 0x2d8);
        *(undefined4 **)(iVar8 + 0x2d8) = &QMapDataBase::shared_null;
        FUN_4193c138(&local_2c);
      }
      else {
        iVar8 = iVar8 + 0x2d8;
        local_38 = (Data *)FUN_4193c510(iVar8);
        local_4c = &local_38;
        do {
          FUN_4193bcd2(local_4c);
          local_58 = local_38;
          iVar15 = -*(int *)(local_38 + 0xc);
          pDVar7 = local_38 + 0x10;
          if (iVar15 < iVar11) {
            iVar15 = FUN_41936f74(piVar9,pDVar7,iVar15,0);
            if (iVar15 != 0) goto LAB_4193a950;
          }
          else if (local_5c < iVar15) {
            local_2c = (Data *)(*(int *)(local_38 + 0xc) + (int)local_54);
            if (local_5c + 1 == iVar15) {
              local_50 = local_2c;
              iVar15 = FUN_4193c534(iVar8,&local_2c);
              iVar20 = FUN_4193c510(iVar8);
              if (iVar15 == iVar20) {
                local_2c = local_50;
                local_30 = (Data *)&QMapDataBase::shared_null;
                iVar15 = FUN_4193c5ce(iVar8,&local_2c,&local_30);
                FUN_4193bda8(&local_30);
              }
              local_30 = (Data *)FUN_4193bf16(pDVar7);
              while (FUN_4193be70(pDVar7), local_30 != (Data *)(*(int *)(local_58 + 0x10) + 8)) {
                local_2c = *(Data **)(local_30 + 0x10);
                if (local_2c[0x10] == (Data)0x0) {
                  FUN_4193beba(iVar15 + 0x10,local_30 + 0xc,&local_2c);
                }
                FUN_4193bd3a(&local_30);
              }
            }
            else {
              FUN_4193c5ce(iVar8,&local_2c,pDVar7);
            }
LAB_4193a950:
            local_38 = (Data *)FUN_4193c55a(iVar8,local_38);
          }
          else {
            bVar23 = false;
            local_50 = (Data *)&QMapDataBase::shared_null;
            local_34 = (Data *)&QMapDataBase::shared_null;
            local_30 = (Data *)FUN_4193bf16(pDVar7);
            local_48 = &local_2c;
            local_44 = &local_34;
            while( true ) {
              FUN_4193be70(pDVar7);
              pDVar18 = *(Data **)(local_58 + 0x10);
              if (local_30 == pDVar18 + 8) break;
              local_2c = *(Data **)(local_30 + 0x10);
              if (local_2c[0x10] == (Data)0x0) {
                if (!bVar23) {
                  bVar23 = *(int *)local_2c == iVar11;
                }
                FUN_4193beba(local_44,local_30 + 0xc,local_48);
              }
              FUN_4193bd3a(&local_30);
            }
            if ((iVar11 != iVar15) || (!bVar23)) {
              local_38 = (Data *)FUN_4193c55a(iVar8,local_38);
              if (bVar23) {
                if (iVar11 == iVar15) goto LAB_4193a9e0;
                local_58 = (Data *)-iVar11;
                local_2c = local_58;
                pDVar7 = (Data *)FUN_4193c534(iVar8,&local_2c);
                pDVar18 = (Data *)FUN_4193c510(iVar8);
                if (pDVar7 == pDVar18) {
                  local_2c = local_58;
                  local_30 = local_50;
                  pDVar7 = (Data *)FUN_4193c5ce(iVar8,&local_2c,&local_30);
                  FUN_4193bda8(&local_30);
                }
                goto LAB_4193a9e2;
              }
            }
            else {
              *(Data **)(local_58 + 0x10) = local_50;
              local_2c = pDVar18;
              FUN_4193bda8(&local_2c);
LAB_4193a9e0:
              pDVar7 = local_38;
LAB_4193a9e2:
              local_2c = (Data *)FUN_4193bf16(&local_34);
              while (FUN_4193be70(&local_34), local_2c != local_34 + 8) {
                FUN_4193beba(pDVar7 + 0x10,local_2c + 0xc,local_2c + 0x10);
                FUN_4193bd3a(&local_2c);
              }
            }
            FUN_4193bda8(&local_34);
          }
          pDVar7 = (Data *)FUN_4193c51e(iVar8);
        } while (local_38 != pDVar7);
        FUN_4193bcba(&local_3c);
      }
      FUN_4193bca2(&local_3c);
    }
    return;
  case 0x17:
    iVar8 = *(int *)(param_1 + 4);
    iVar15 = **(int **)(param_3 + 0xc);
    piVar9 = (int *)(iVar8 + 0x2d4);
    iVar11 = **(int **)(param_3 + 8);
    if (*(int *)(*piVar9 + 0xc) != 0) {
      iVar20 = (iVar15 - iVar11) + 1;
      local_38 = (Data *)&QLinkedListData::shared_null;
      FUN_4193c072();
      local_3c = &local_34;
      pDVar7 = *(Data **)*piVar9;
      while (FUN_4193c072(piVar9), (Data *)*piVar9 != pDVar7) {
        local_34 = *(Data **)(pDVar7 + 8);
        iVar13 = *(int *)(local_34 + 0xc);
        if (iVar13 < iVar11) {
LAB_4193a424:
          pDVar7 = *(Data **)pDVar7;
        }
        else {
          iVar10 = *(int *)(local_34 + 4);
          if (iVar10 < iVar11) {
            if (iVar15 < iVar13) goto LAB_4193a472;
            iVar13 = iVar11 + -1;
LAB_4193a436:
            *(int *)(local_34 + 0xc) = iVar13;
          }
          else {
            if (iVar15 < iVar13) {
              if (iVar15 < iVar10) {
                iVar10 = iVar10 - iVar20;
              }
              else {
                iVar10 = iVar11;
              }
              *(int *)(local_34 + 4) = iVar10;
LAB_4193a472:
              iVar13 = iVar13 - iVar20;
              goto LAB_4193a436;
            }
            local_34[0x10] = (Data)0x1;
          }
          if ((*(int *)local_34 == *(int *)(local_34 + 8)) &&
             (*(int *)(local_34 + 4) == *(int *)(local_34 + 0xc))) {
            local_34[0x10] = (Data)0x1;
          }
          else if (local_34[0x10] == (Data)0x0) goto LAB_4193a424;
          FUN_4193c08e(&local_38,local_3c);
          local_30 = pDVar7;
          FUN_4193c0b6(&local_2c,piVar9,&local_30);
          pDVar7 = local_2c;
        }
      }
      if (*(int *)(pDVar7 + 0xc) == 0) {
        FUN_4193bcba(&local_38);
        local_2c = *(Data **)(iVar8 + 0x2d8);
        *(undefined4 **)(iVar8 + 0x2d8) = &QMapDataBase::shared_null;
        FUN_4193c138(&local_2c);
      }
      else {
        iVar8 = iVar8 + 0x2d8;
        local_2c = (Data *)FUN_4193c51e(iVar8);
        while (pDVar7 = (Data *)FUN_4193c510(iVar8), local_2c != pDVar7) {
          iVar11 = FUN_41936f74(piVar9,local_2c + 0x10,-*(int *)(local_2c + 0xc),1);
          if (iVar11 == 0) {
            FUN_4193bd2a(&local_2c);
          }
          else {
            local_2c = (Data *)FUN_4193c55a(iVar8,local_2c);
          }
        }
        FUN_4193bcba(&local_38);
      }
      FUN_4193bca2(&local_38);
    }
    return;
  default:
    return;
  }
  QHeaderView::setSectionHidden(pQVar19,iVar8,bVar23);
  return;
}
