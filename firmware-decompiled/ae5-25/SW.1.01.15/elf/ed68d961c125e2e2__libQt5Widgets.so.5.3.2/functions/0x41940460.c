// 功能：实现 select：查询、读取或获取所需数据；调用 QTreeViewPrivate::select、viewIndex、columnRanges、QAbstractItemView::selectionModel、FUN_4186e0b6，操作全局量 LAB_4194052e、LAB_419405ee，根据条件分支处理，包含循环遍历。
// 名称：select
// 地址：0x41940460
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::select(QModelIndex const&, QModelIndex const&,
   QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall
QTreeViewPrivate::select
          (QTreeViewPrivate *this,QModelIndex *param_1,QModelIndex *param_2,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QModelIndex *pQVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  QAbstractItemView *this_00;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 uVar11;
  int *piVar12;
  int local_d4;
  undefined4 *local_cc;
  undefined4 *local_a4;
  int local_a0;
  uint *local_9c;
  QPersistentModelIndex aQStack_98 [4];
  QPersistentModelIndex aQStack_94 [4];
  undefined1 auStack_90 [8];
  int local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  this_00 = *(QAbstractItemView **)(this + 4);
  local_a4 = &QListData::shared_null;
  iVar1 = viewIndex(this,param_1);
  iVar2 = viewIndex(this,param_2);
  columnRanges((QModelIndex *)&local_a0,(QModelIndex *)this);
  local_cc = (undefined4 *)(local_a0 + 0x10 + *(int *)(local_a0 + 8) * 4);
  do {
    if (local_cc == (undefined4 *)(local_a0 + 0x10 + *(int *)(local_a0 + 0xc) * 4)) {
      piVar12 = (int *)QAbstractItemView::selectionModel(this_00);
      (**(code **)(*piVar12 + 0x38))(piVar12,&local_a4,param_4);
      iVar1 = FUN_4186e0b6(local_a0);
      if (iVar1 == 0) {
        FUN_4193c7c8(local_a0);
      }
      iVar1 = FUN_4186e0b6(local_a4);
      if (iVar1 == 0) {
        FUN_4193cd00(local_a4);
      }
      return;
    }
    uVar11 = ((undefined4 *)*local_cc)[1];
    uVar7 = *(undefined4 *)*local_cc;
    local_88 = -1;
    uStack_84 = 0xffffffff;
    uStack_80 = 0;
    uStack_7c = 0;
    QPersistentModelIndex::QPersistentModelIndex(aQStack_98);
    QPersistentModelIndex::QPersistentModelIndex(aQStack_94);
    local_9c = &QArrayData::shared_null;
    for (local_d4 = iVar1; local_d4 <= iVar2; local_d4 = local_d4 + 1) {
      modelIndex((int)&local_78,(int)this);
      FUN_418cd89c(auStack_68,&local_78);
      FUN_418cd89c(auStack_58,&local_88);
      iVar3 = FUN_418cd85a(&local_88);
      if (iVar3 == 0) {
LAB_4194052e:
        iVar3 = FUN_4192ec30(aQStack_98);
        if (iVar3 != 0) {
          FUN_41935294(&local_a4,aQStack_98);
        }
        if (local_9c[1] == 0) {
LAB_419405ee:
          FUN_4191fb78(auStack_48,&local_78,local_78,uVar7);
          FUN_4191fb78(auStack_38,&local_78,local_78,uVar11);
          FUN_41934f6c(auStack_90,auStack_48,auStack_38);
LAB_419406e8:
          FUN_4193bc8c(aQStack_98,auStack_90);
          goto LAB_4194067c;
        }
        if (1 < *local_9c) {
          if ((local_9c[2] & 0x7fffffff) == 0) {
            local_9c = (uint *)QArrayData::allocate(8,4,0,2);
          }
          else {
            FUN_4194375c(&local_9c,local_9c[1],local_9c[2] & 0x7fffffff,0);
          }
        }
        FUN_4193bb32(auStack_38,(int)local_9c + local_9c[3] + (local_9c[1] + 0x1fffffff) * 8);
        uVar9 = 0;
        uVar6 = local_9c[1] - 1;
        uVar8 = local_9c[2] & 0x7fffffff;
        if ((int)uVar8 < (int)uVar6) {
          uVar9 = 8;
          uVar8 = uVar6;
        }
        else if ((-1 < *(char *)((int)local_9c + 0xb)) && ((int)uVar6 < (int)uVar8 >> 1)) {
          uVar9 = 8;
          uVar8 = uVar6;
        }
        FUN_4194375c(&local_9c,uVar6,uVar8,uVar9);
        FUN_4193bc8c(aQStack_98,auStack_38);
        FUN_4192eecc(auStack_38);
        pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_94);
        local_78 = *(int *)pQVar4;
        uStack_74 = *(undefined4 *)(pQVar4 + 4);
        uStack_70 = *(undefined4 *)(pQVar4 + 8);
        uStack_6c = *(undefined4 *)(pQVar4 + 0xc);
        local_d4 = local_d4 + -1;
      }
      else {
        iVar3 = FUN_418cd874(auStack_68,auStack_58);
        if (iVar3 == 0) {
          (**(code **)(**(int **)(this + 0x18c) + 0x30))
                    (auStack_38,*(int **)(this + 0x18c),local_88,0,auStack_58);
          iVar3 = FUN_418cd874(auStack_68,auStack_38);
          if (iVar3 == 0) goto LAB_4194052e;
          FUN_419438c8(&local_9c,aQStack_98);
          FUN_4191fb78(auStack_48,&local_78,local_78,uVar7);
          FUN_4191fb78(auStack_38,&local_78,local_78,uVar11);
          FUN_41934f6c(auStack_90,auStack_48,auStack_38);
          goto LAB_419406e8;
        }
        iVar3 = local_88 - local_78;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (1 < iVar3) {
          iVar3 = FUN_4192ec30(aQStack_98);
          if (iVar3 != 0) {
            FUN_41935294(&local_a4,aQStack_98);
          }
          goto LAB_419405ee;
        }
        piVar12 = *(int **)(this + 0x18c);
        pcVar10 = *(code **)(*piVar12 + 0x30);
        uVar9 = QPersistentModelIndex::row();
        uVar5 = QPersistentModelIndex::column();
        QPersistentModelIndex::parent();
        (*pcVar10)(auStack_48,piVar12,uVar9,uVar5,auStack_38);
        FUN_4191fb78(auStack_38,&local_78,local_78,uVar11);
        FUN_41934f6c(auStack_90,auStack_48,auStack_38);
        FUN_4193bc8c(aQStack_98,auStack_90);
LAB_4194067c:
        FUN_4192eecc(auStack_90);
      }
      local_88 = local_78;
      uStack_84 = uStack_74;
      uStack_80 = uStack_70;
      uStack_7c = uStack_6c;
    }
    iVar3 = FUN_4192ec30(aQStack_98);
    if (iVar3 != 0) {
      FUN_41935294(&local_a4,aQStack_98);
    }
    for (iVar3 = 0; iVar3 < (int)local_9c[1]; iVar3 = iVar3 + 1) {
      FUN_41935294(&local_a4,local_9c[3] + iVar3 * 8 + (int)local_9c);
    }
    iVar3 = FUN_4186e0b6();
    if (iVar3 == 0) {
      FUN_4193cd38(local_9c);
    }
    FUN_4192eecc(aQStack_98);
    local_cc = local_cc + 1;
  } while( true );
}
