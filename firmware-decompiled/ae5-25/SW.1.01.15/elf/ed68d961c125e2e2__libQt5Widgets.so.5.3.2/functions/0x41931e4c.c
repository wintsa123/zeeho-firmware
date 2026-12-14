// 功能：实现 visualRegionForSelection：处理相关业务逻辑；调用 QListView::visualRegionForSelection、QRegion::QRegion、FUN_419351f4、FUN_4192ec30、QPersistentModelIndex::parent，操作全局量 LAB_41931e8a、LAB_41931fde，根据条件分支处理，包含循环遍历。
// 名称：visualRegionForSelection
// 地址：0x41931e4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::visualRegionForSelection(QItemSelection const&) const */

QItemSelection * QListView::visualRegionForSelection(QItemSelection *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QModelIndex *pQVar3;
  int iVar4;
  int iVar5;
  int *in_r1;
  int *in_r2;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int local_ac;
  undefined4 local_98;
  undefined4 uStack_94;
  int local_90;
  int iStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  QRect aQStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;

  iVar9 = in_r1[1];
  uVar6 = *(undefined4 *)(iVar9 + 0x2e0);
  QRegion::QRegion((QRegion *)param_1);
  local_98 = 0;
  uStack_94 = 0;
  local_ac = 0;
  iVar7 = *(int *)(*(int *)(iVar9 + 0x150) + 0x14);
  local_90 = *(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10);
  iStack_8c = *(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14);
LAB_41931e8a:
  if (*(int *)(*in_r2 + 0xc) - *(int *)(*in_r2 + 8) <= local_ac) {
    return param_1;
  }
  FUN_419351f4();
  iVar7 = FUN_4192ec30();
  if (iVar7 != 0) {
    FUN_419351f4();
    QPersistentModelIndex::parent();
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar9 + 0x1f0));
    iVar7 = FUN_418cd874(auStack_88,pQVar3);
    if (iVar7 == 0) goto LAB_41931fde;
    FUN_419351f4();
    iVar7 = QPersistentModelIndex::row();
    FUN_419351f4();
    iVar4 = QPersistentModelIndex::row();
    if ((*(int *)(iVar9 + 0x2c0) == 1) || (*(char *)(iVar9 + 0x2a0) != '\0')) {
      for (; iVar7 <= iVar4; iVar7 = iVar7 + 1) {
        pcVar8 = *(code **)(*in_r1 + 0xe4);
        (**(code **)(**(int **)(iVar9 + 0x18c) + 0x30))
                  (&local_48,*(int **)(iVar9 + 0x18c),iVar7,uVar6,auStack_88);
        (*pcVar8)(aQStack_38);
        iVar5 = QRect::intersects((QRect *)&local_98);
        if (iVar5 != 0) {
          QRegion::operator+=((QRegion *)param_1,aQStack_38);
        }
      }
      goto LAB_41931fde;
    }
    for (; iVar7 <= iVar4; iVar7 = iVar7 + 1) {
      iVar5 = FUN_419353d4(iVar9,iVar7);
      if (iVar5 == 0) goto LAB_41931f60;
    }
    goto LAB_41931f6c;
  }
  goto LAB_41931fde;
  while (iVar4 = iVar4 + -1, iVar7 <= iVar4) {
LAB_41931f60:
    iVar5 = FUN_419353d4(iVar9,iVar4);
    if (iVar5 == 0) break;
  }
LAB_41931f6c:
  (**(code **)(**(int **)(iVar9 + 0x18c) + 0x30))
            (auStack_78,*(int **)(iVar9 + 0x18c),iVar7,uVar6,auStack_88);
  (**(code **)(**(int **)(iVar9 + 0x18c) + 0x30))
            (auStack_68,*(int **)(iVar9 + 0x18c),iVar4,uVar6,auStack_88);
  (**(code **)(*in_r1 + 0xe4))(&local_48);
  uVar2 = uStack_44;
  uVar1 = local_48;
  (**(code **)(*in_r1 + 0xe4))(aQStack_38);
  local_58 = uVar1;
  uStack_54 = uVar2;
  local_50 = local_30;
  local_4c = local_2c;
  iVar7 = QRect::intersects((QRect *)&local_98);
  if (iVar7 != 0) {
    QRegion::operator+=((QRegion *)param_1,(QRect *)&local_58);
  }
LAB_41931fde:
  local_ac = local_ac + 1;
  goto LAB_41931e8a;
}
