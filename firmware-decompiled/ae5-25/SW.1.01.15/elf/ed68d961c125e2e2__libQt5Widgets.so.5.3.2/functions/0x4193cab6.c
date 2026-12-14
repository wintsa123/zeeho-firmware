// 功能：实现 visualRegionForSelection：处理相关业务逻辑；调用 QTreeView::visualRegionForSelection、QRegion::QRegion、FUN_4193bb32、FUN_4192ec30、QPersistentModelIndex::parent，操作全局量 LAB_4193cb06、LAB_4193cbda，根据条件分支处理，包含循环遍历。
// 名称：visualRegionForSelection
// 地址：0x4193cab6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::visualRegionForSelection(QItemSelection const&) const */

QItemSelection * QTreeView::visualRegionForSelection(QItemSelection *param_1)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  int *in_r1;
  int *in_r2;
  int iVar4;
  int iVar5;
  int local_c8;
  undefined4 local_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  QRegion aQStack_a4 [4];
  QPersistentModelIndex aQStack_a0 [4];
  QPersistentModelIndex aQStack_9c [4];
  undefined4 local_98;
  undefined4 uStack_94;
  int local_90;
  int iStack_8c;
  undefined1 auStack_88 [16];
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  QRect aQStack_68 [16];
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  int local_38 [2];
  int local_30;

  if (*(int *)(*in_r2 + 0xc) == *(int *)(*in_r2 + 8)) {
    QRegion::QRegion((QRegion *)param_1);
  }
  else {
    iVar5 = in_r1[1];
    QRegion::QRegion(aQStack_a4);
    iVar4 = *(int *)(*(int *)(iVar5 + 0x150) + 0x14);
    local_90 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
    iStack_8c = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
    local_98 = 0;
    uStack_94 = 0;
    local_c8 = 0;
LAB_4193cb06:
    iVar4 = *in_r2;
    if (local_c8 < *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8)) {
      FUN_4193bb32(aQStack_a0,*(undefined4 *)(iVar4 + (*(int *)(iVar4 + 8) + local_c8) * 4 + 0x10));
      iVar4 = FUN_4192ec30(aQStack_a0);
      if (iVar4 != 0) {
        QPersistentModelIndex::parent();
        pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_a0);
        local_78 = *(undefined4 *)pQVar1;
        local_74 = *(int *)(pQVar1 + 4);
        local_70 = *(undefined4 *)(pQVar1 + 8);
        uStack_6c = *(undefined4 *)(pQVar1 + 0xc);
        iVar4 = (**(code **)(**(int **)(iVar5 + 0x18c) + 0x40))(*(int **)(iVar5 + 0x18c),auStack_88)
        ;
        while (iVar2 = FUN_418cd85a(&local_78), iVar2 != 0) {
          iVar2 = (**(code **)(*in_r1 + 0x150))();
          if (iVar2 == 0) {
            iVar4 = FUN_418cd85a(&local_78);
            if (iVar4 != 0) {
              (**(code **)(*in_r1 + 0xe4))(aQStack_68);
              pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_9c);
              local_58 = *(undefined4 *)pQVar1;
              local_54 = *(int *)(pQVar1 + 4);
              local_50 = *(undefined4 *)(pQVar1 + 8);
              uStack_4c = *(undefined4 *)(pQVar1 + 0xc);
              goto LAB_4193cbda;
            }
            break;
          }
          if (local_74 + 1 < iVar4) {
            (**(code **)(**(int **)(iVar5 + 0x18c) + 0x30))
                      (&local_b8,*(int **)(iVar5 + 0x18c),local_78,local_74 + 1,auStack_88);
            local_78 = local_b8;
            local_74 = iStack_b4;
            local_70 = uStack_b0;
            uStack_6c = uStack_ac;
          }
          else {
            local_70 = 0;
            uStack_6c = 0;
            local_78 = 0xffffffff;
            local_74 = -1;
          }
        }
      }
      goto LAB_4193cb8e;
    }
    QRegion::QRegion((QRegion *)param_1,aQStack_a4);
    QRegion::~QRegion(aQStack_a4);
  }
  return param_1;
LAB_4193cbda:
  iVar4 = FUN_418cd85a(&local_58);
  if (iVar4 != 0) {
    iVar4 = (**(code **)(*in_r1 + 0x150))();
    if (iVar4 == 0) {
      iVar4 = FUN_418cd85a(&local_58);
      if (iVar4 != 0) {
        (**(code **)(*in_r1 + 0xe4))(auStack_48);
        iVar4 = QHeaderView::sectionsMoved(*(QHeaderView **)(iVar5 + 0x2dc));
        if (iVar4 == 0) {
          QRect::operator|((QRect *)local_38,aQStack_68);
          FUN_41934f44();
          QPersistentModelIndex::column();
          local_38[0] = columnViewportPosition((int)in_r1);
          iVar4 = QRect::intersects((QRect *)&local_98);
          if (iVar4 != 0) {
            QRegion::operator+=(aQStack_a4,(QRect *)local_38);
          }
        }
        else {
          for (iVar4 = QPersistentModelIndex::column(); iVar2 = QPersistentModelIndex::column(),
              iVar4 <= iVar2; iVar4 = iVar4 + 1) {
            iVar2 = columnViewportPosition((int)in_r1);
            iVar3 = columnWidth((int)in_r1);
            local_30 = iVar2 + iVar3 + -1;
            local_38[0] = iVar2;
            iVar2 = QRect::intersects((QRect *)&local_98);
            if (iVar2 != 0) {
              QRegion::operator+=(aQStack_a4,(QRect *)local_38);
            }
          }
        }
      }
      goto LAB_4193cb8e;
    }
    if (local_54 < 1) {
      local_58 = 0xffffffff;
      local_54 = -1;
      local_50 = 0;
      uStack_4c = 0;
    }
    else {
      (**(code **)(**(int **)(iVar5 + 0x18c) + 0x30))
                (&local_b8,*(int **)(iVar5 + 0x18c),local_58,local_54 + -1,auStack_88);
      local_58 = local_b8;
      local_54 = iStack_b4;
      local_50 = uStack_b0;
      uStack_4c = uStack_ac;
    }
    goto LAB_4193cbda;
  }
LAB_4193cb8e:
  FUN_4192eecc(aQStack_a0);
  local_c8 = local_c8 + 1;
  goto LAB_4193cb06;
}
