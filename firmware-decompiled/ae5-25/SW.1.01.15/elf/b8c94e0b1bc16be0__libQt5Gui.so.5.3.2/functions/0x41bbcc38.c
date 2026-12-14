// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41bbde3c、FUN_41b1dc50、QStandardItem::child、FUN_41b1dd10、FUN_41bbdefc，操作全局量 LAB_41bbcd12，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bbcc38
// 地址：0x41bbcc38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41bbcc38(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  QArrayData *pQVar10;
  int iVar11;
  void *__s;
  QArrayData *pQVar12;
  void *pvVar13;
  QArrayData *local_5c;
  uint *local_58;
  undefined4 *local_54;
  undefined4 *puStack_50;
  undefined4 *local_4c;
  int local_48;
  int iStack_44;
  void *local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  void *local_30;
  undefined4 uStack_2c;

  if (param_2 < *(int *)(param_1 + 0x18)) {
    pvVar13 = *(void **)(param_1 + 0x1c);
    local_5c = (QArrayData *)&QArrayData::shared_null;
    local_58 = &QArrayData::shared_null;
    if ((int)(_toSize & 0x7fffffff) < *(int *)(param_1 + 0x14)) {
      FUN_41bbde3c(&local_5c,_sinf,*(int *)(param_1 + 0x14),0);
    }
    if (*(uint *)local_5c < 2) {
      local_5c[0xb] = (QArrayData)((byte)local_5c[0xb] | 0x80);
    }
    if ((int)(local_58[2] & 0x7fffffff) < *(int *)(param_1 + 0x14)) {
      FUN_41b1dc50(&local_58,local_58[1],*(int *)(param_1 + 0x14),0);
    }
    if (*local_58 < 2) {
      *(byte *)((int)local_58 + 0xb) = *(byte *)((int)local_58 + 0xb) | 0x80;
    }
    for (local_38 = 0; local_38 < *(int *)(param_1 + 0x14); local_38 = local_38 + 1) {
      iVar1 = QStandardItem::child((int)pvVar13,local_38);
      iVar11 = local_38;
      if (iVar1 == 0) {
        FUN_41b1dd10(&local_58,&local_38);
      }
      else {
        uVar2 = *(uint *)(local_5c + 4) + 1;
        uVar7 = *(uint *)(local_5c + 8) & 0x7fffffff;
        if (*(uint *)local_5c < 2) {
          if (uVar7 < uVar2) {
            uVar8 = 8;
            goto LAB_41bbcd12;
          }
        }
        else {
          if (uVar7 < uVar2) {
            uVar8 = 8;
          }
          else {
            uVar8 = 0;
          }
LAB_41bbcd12:
          if (uVar7 < uVar2) {
            uVar7 = uVar2;
          }
          FUN_41bbde3c(&local_5c,*(uint *)(local_5c + 4),uVar7,uVar8);
        }
        uVar7 = *(uint *)(local_5c + 4);
        iVar6 = *(uint *)(local_5c + 0xc) + uVar7 * 8;
        *(int *)(local_5c + iVar6) = iVar1;
        *(int *)(local_5c + iVar6 + 4) = iVar11;
        *(uint *)(local_5c + 4) = uVar7 + 1;
      }
    }
    if (param_3 == 0) {
      FUN_41bbdefc(&local_5c);
      pQVar10 = local_5c + *(uint *)(local_5c + 0xc);
      FUN_41bbdefc(&local_5c);
      pQVar12 = local_5c + *(uint *)(local_5c + 0xc) + *(uint *)(local_5c + 4) * 8;
      FUN_41bbe880(&local_38,pQVar10,(int)pQVar12 - (int)pQVar10 >> 3);
      if (local_30 == (void *)0x0) {
        FUN_41bbef8c(pQVar10,pQVar12);
      }
      else {
        FUN_41bbf6c0(pQVar10,pQVar12,local_30,local_34,0);
      }
    }
    else {
      FUN_41bbdefc(&local_5c);
      pQVar10 = local_5c + *(uint *)(local_5c + 0xc);
      FUN_41bbdefc(&local_5c);
      pQVar12 = local_5c + *(uint *)(local_5c + 0xc) + *(uint *)(local_5c + 4) * 8;
      FUN_41bbe880(&local_38,pQVar10,(int)pQVar12 - (int)pQVar10 >> 3);
      if (local_30 == (void *)0x0) {
        FUN_41bbf03e(pQVar10,pQVar12);
      }
      else {
        FUN_41bbf4ce(pQVar10,pQVar12,local_30,local_34,0);
      }
    }
    operator_delete(local_30);
    local_54 = &QListData::shared_null;
    puStack_50 = &QListData::shared_null;
    iVar11 = *(int *)(*(int *)(param_1 + 0x10) + 4);
    if (iVar11 < 1) {
      local_4c = &QArrayData::shared_null;
    }
    else {
      local_4c = (undefined4 *)FUN_41bbdf2e(iVar11,0);
      local_4c[1] = iVar11;
      __s = (void *)((int)local_4c + local_4c[3]);
      iVar11 = FUN_41bba6a2();
      memset(__s,0,iVar11 - (int)__s);
    }
    for (iVar11 = 0; iVar11 < *(int *)(param_1 + 0x14); iVar11 = iVar11 + 1) {
      if (iVar11 < (int)*(uint *)(local_5c + 4)) {
        iVar1 = *(int *)(local_5c + *(uint *)(local_5c + 0xc) + iVar11 * 8 + 4);
      }
      else {
        iVar1 = *(int *)((int)local_58 + local_58[3] + (iVar11 - *(uint *)(local_5c + 4)) * 4);
      }
      for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x18); iVar6 = iVar6 + 1) {
        uVar8 = QStandardItem::child((int)pvVar13,iVar1);
        iVar3 = FUN_41bbda28(param_1,iVar11,iVar6);
        FUN_41bbe25e(&local_4c);
        *(undefined4 *)((int)local_4c + local_4c[3] + iVar3 * 4) = uVar8;
        iVar3 = *(int *)(param_1 + 4);
        if (iVar3 != 0) {
          iVar9 = *(int *)(iVar3 + 4);
          local_48 = iVar1;
          iStack_44 = iVar6;
          local_40 = pvVar13;
          iStack_3c = iVar3;
          piVar4 = (int *)FUN_41bbdd90(iVar9 + 0x44,&local_48,0);
          if (*piVar4 != *(int *)(iVar9 + 0x44)) {
            uStack_2c = *(undefined4 *)(param_1 + 4);
            local_38 = iVar11;
            local_34 = iVar6;
            local_30 = pvVar13;
            FUN_41bbdfb2(&local_54,&local_48);
            FUN_41bbdfb2(&puStack_50,&local_38);
          }
        }
      }
    }
    if (local_4c != *(undefined4 **)(param_1 + 0x10)) {
      FUN_41bbdfd8(&local_38,&local_4c);
      iVar11 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x10) = local_38;
      local_38 = iVar11;
      FUN_41bbdaba(&local_38);
    }
    if (*(QList **)(param_1 + 4) != (QList *)0x0) {
      QAbstractItemModel::changePersistentIndexList(*(QList **)(param_1 + 4),(QList *)&local_54);
    }
    FUN_41bbe25e(param_1 + 0x10);
    piVar4 = (int *)(*(int *)(param_1 + 0x10) + *(int *)(*(int *)(param_1 + 0x10) + 0xc));
    while( true ) {
      FUN_41bbe25e(param_1 + 0x10);
      piVar5 = (int *)FUN_41bba6a2(*(undefined4 *)(param_1 + 0x10));
      if (piVar5 == piVar4) break;
      piVar5 = piVar4 + 1;
      iVar11 = *piVar4;
      piVar4 = piVar5;
      if (iVar11 != 0) {
        FUN_41bbcc38(*(undefined4 *)(iVar11 + 4),param_2,param_3);
      }
    }
    FUN_41bbdaba(&local_4c);
    FUN_41bbdb70(&puStack_50);
    FUN_41bbdb70(&local_54);
    FUN_41b1da5a(&local_58);
    iVar11 = FUN_41ad6ab4(local_5c);
    if (iVar11 == 0) {
      QArrayData::deallocate(local_5c,8,4);
    }
  }
  return;
}
