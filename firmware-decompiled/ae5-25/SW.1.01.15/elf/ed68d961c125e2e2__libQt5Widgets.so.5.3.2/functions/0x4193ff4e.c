// 功能：实现 sizeHintForColumn：检查条件或比较数据并返回判断结果；调用 QTreeView::sizeHintForColumn、FUN_419296cc、QWidget::ensurePolished、FUN_41924586、FUN_41942cd4，操作全局量 LAB_41940078、LAB_41940096，根据条件分支处理，包含循环遍历。
// 名称：sizeHintForColumn
// 地址：0x4193ff4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTreeView::sizeHintForColumn(int) const */

int __thiscall QTreeView::sizeHintForColumn(QTreeView *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  QTreeViewPrivate *this_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_e4;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  QStyleOptionViewItem aQStack_ac [136];

  this_00 = *(QTreeViewPrivate **)(this + 4);
  FUN_419296cc(this_00);
  if (*(int *)(*(int *)(this_00 + 0x2e4) + 4) == 0) {
    iVar4 = -1;
  }
  else {
    QWidget::ensurePolished((QWidget *)this);
    FUN_41924586(aQStack_ac,this_00);
    FUN_41942cd4(&local_c4,this_00 + 0x2e4);
    uVar1 = QHeaderView::resizeContentsPrecision(*(QHeaderView **)(this_00 + 0x2dc));
    local_c0 = 0;
    uVar2 = QTreeViewPrivate::firstVisibleItem(this_00,&local_c0);
    iVar3 = QTreeViewPrivate::lastVisibleItem(this_00,uVar2,local_c0);
    if ((((int)uVar2 < 0) || (iVar3 < 0)) || (iVar3 == *(int *)(local_c4 + 4) + -1)) {
      iVar3 = *(int *)(local_c4 + 4) + -1;
      if ((int)uVar1 < 0) {
        uVar2 = 0;
      }
      else if (uVar1 == 0) {
        uVar2 = *(int *)(local_c4 + 4) - 2;
        iVar4 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
        for (iVar4 = (*(int *)(*(int *)(iVar4 + 0x14) + 0x1c) -
                     *(int *)(*(int *)(iVar4 + 0x14) + 0x14)) + 1; (uVar2 != 0 && (0 < iVar4));
            iVar4 = iVar4 - iVar5) {
          iVar5 = QTreeViewPrivate::itemHeight(this_00,uVar2);
          uVar2 = uVar2 - 1;
        }
      }
      else {
        uVar2 = iVar3 - uVar1 & ~((int)(iVar3 - uVar1) >> 0x1f);
      }
    }
    uVar7 = 0;
    iVar4 = 0;
    for (uVar8 = uVar2; (int)uVar8 <= iVar3; uVar8 = uVar8 + 1) {
      puVar6 = (undefined4 *)(local_c4 + uVar8 * 0x1c + *(int *)(local_c4 + 0xc));
      if (-1 < (int)((uint)*(byte *)(puVar6 + 5) << 0x1e)) {
        local_bc = *puVar6;
        uStack_b8 = puVar6[1];
        uStack_b4 = puVar6[2];
        uStack_b0 = puVar6[3];
        uVar7 = uVar7 + 1;
        FUN_4191fb78(&local_d8,(QModelIndex *)&local_bc,local_bc,param_1);
        local_bc = local_d8;
        uStack_b8 = uStack_d4;
        uStack_b4 = uStack_d0;
        uStack_b0 = uStack_cc;
        iVar4 = QTreeViewPrivate::widthHintForIndex
                          (this_00,(QModelIndex *)&local_bc,iVar4,aQStack_ac,uVar8);
        if (uVar1 == uVar7) break;
      }
    }
    if (uVar1 != 0) {
      uVar8 = iVar3 - 1;
      uVar9 = *(int *)(local_c4 + 4) - 1;
LAB_41940078:
      if ((uVar7 != uVar1) && ((uVar2 != 0 || ((int)uVar8 < (int)uVar9)))) {
        if (((uVar7 & 1) != 0) && (uVar2 != 0)) goto LAB_41940096;
        if (uVar8 != uVar9) goto LAB_419400e6;
        do {
          if (uVar2 == 0) goto LAB_41940078;
LAB_41940096:
          uVar2 = uVar2 - 1;
        } while ((int)((uint)*(byte *)(uVar2 * 0x1c + local_c4 + *(int *)(local_c4 + 0xc) + 0x14) <<
                      0x1e) < 0);
        local_e4 = uVar2;
        goto LAB_419400a8;
      }
    }
    FUN_41942bec(&local_c4);
    FUN_418a7cdc(aQStack_ac);
  }
  return iVar4;
LAB_419400e6:
  do {
    if ((int)uVar9 <= (int)uVar8) goto LAB_41940078;
    uVar8 = uVar8 + 1;
  } while ((int)((uint)*(byte *)(uVar8 * 0x1c + local_c4 + *(int *)(local_c4 + 0xc) + 0x14) << 0x1e)
           < 0);
  if (-1 < (int)uVar8) {
    local_e4 = uVar8;
LAB_419400a8:
    uVar7 = uVar7 + 1;
    puVar6 = (undefined4 *)(local_e4 * 0x1c + local_c4 + *(int *)(local_c4 + 0xc));
    local_bc = *puVar6;
    uStack_b8 = puVar6[1];
    uStack_b4 = puVar6[2];
    uStack_b0 = puVar6[3];
    FUN_4191fb78(&local_d8,(QModelIndex *)&local_bc,local_bc,param_1);
    local_bc = local_d8;
    uStack_b8 = uStack_d4;
    uStack_b4 = uStack_d0;
    uStack_b0 = uStack_cc;
    iVar4 = QTreeViewPrivate::widthHintForIndex
                      (this_00,(QModelIndex *)&local_bc,iVar4,aQStack_ac,local_e4);
  }
  goto LAB_41940078;
}
