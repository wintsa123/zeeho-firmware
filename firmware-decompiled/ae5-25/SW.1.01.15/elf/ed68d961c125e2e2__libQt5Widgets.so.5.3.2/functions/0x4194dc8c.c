// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：FUN_4194dc8c
// 地址：0x4194dc8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194dc8c(QList *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *local_5c;
  QList aQStack_58 [4];
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int *local_40;
  int local_3c;
  undefined4 *local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_5c = &QArrayData::shared_null;
  FUN_4194fbc0(&local_5c,(param_5 - param_4) + 1);
  while ((param_4 <= param_5 &&
         (puVar2 = (undefined4 *)FUN_4194c4bc(param_1,param_4,param_2), puVar2 != (undefined4 *)0x0)
         )) {
    local_38 = puVar2;
    iStack_34 = param_4;
    FUN_4194fbec(&local_5c,&local_38);
    param_4 = param_4 + 1;
  }
  if (param_3 == 0) {
    puVar9 = &UNK_4194bd85;
  }
  else {
    puVar9 = &LAB_4194bd8e_1;
  }
  iVar12 = 0;
  FUN_4194fc3a(&local_5c);
  iVar7 = (int)local_5c + local_5c[3];
  FUN_4194fc3a(&local_5c);
  bVar1 = false;
  FUN_419504dc(iVar7,(int)local_5c + local_5c[3] + local_5c[1] * 8,puVar9);
  QAbstractItemModel::persistentIndexList();
  FUN_41929d0e(auStack_54,aQStack_58);
  FUN_4194f7f8(&local_50,param_1 + 0xc);
  FUN_4194f7f8(&local_4c,param_1 + 0x10);
  FUN_4194cf50(&local_48,param_1,param_2);
  local_44 = FUN_4194fa1a(&local_48);
  do {
    if ((int)local_5c[1] <= iVar12) {
      if (bVar1) {
        local_38 = &QListData::shared_null;
        QAbstractItemModel::layoutAboutToBeChanged(param_1,&local_38,0);
        FUN_4191feca(&local_38);
        FUN_4194f85e(param_1 + 0xc,&local_50);
        FUN_4194f85e(param_1 + 0x10,&local_4c);
        QAbstractItemModel::changePersistentIndexList(param_1,aQStack_58);
        local_38 = &QListData::shared_null;
        QAbstractItemModel::layoutChanged(param_1,&local_38,0);
        FUN_4191feca(&local_38);
      }
      FUN_4194f66c(&local_48);
      FUN_4194f66c(&local_4c);
      FUN_4194f66c(&local_50);
      FUN_418cdada(auStack_54);
      FUN_418cdada(aQStack_58);
      FUN_4194f6ce(&local_5c);
      return;
    }
    iVar8 = *(int *)((int)local_5c + local_5c[3] + iVar12 * 8 + 4);
    local_40 = *(int **)(local_48 + iVar8 * 4 + *(int *)(local_48 + 0xc));
    FUN_4194fad2(&local_48,iVar8);
    FUN_4194f9ea(&local_48);
    local_38 = (undefined4 *)FUN_4194c1d0(local_48);
    iVar7 = FUN_4194c36e(&local_44,&local_38,param_3,local_40);
    local_44 = iVar7;
    iVar3 = FUN_4194fa1a(&local_48);
    if (iVar7 - iVar3 < 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = iVar7 - iVar3 >> 2;
    }
    if (iVar7 < iVar8) {
      iVar11 = iVar8 * 4 + -4;
      iVar3 = (**(code **)(*local_40 + 0x14))
                        (local_40,*(undefined4 *)(local_48 + iVar11 + *(int *)(local_48 + 0xc)));
      if ((iVar3 == 0) &&
         (piVar4 = *(int **)(local_48 + iVar11 + *(int *)(local_48 + 0xc)),
         iVar3 = (**(code **)(*piVar4 + 0x14))(piVar4,local_40), iVar3 == 0)) {
        iVar7 = iVar8;
      }
    }
    local_44 = FUN_4194f97c(&local_48,local_44,1,&local_40);
    if (iVar7 != iVar8) {
      local_38 = (undefined4 *)0xffffffff;
      iStack_34 = -1;
      local_30 = 0;
      uStack_2c = 0;
      iVar3 = (**(code **)(*(int *)param_1 + 0x40))(param_1,&local_38);
      FUN_4194f7b8(&local_3c,iVar3);
      for (iVar11 = 0; iVar10 = local_50, iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 4) * iVar8,
          iVar11 < iVar3; iVar11 = iVar11 + 1) {
        iVar5 = *(int *)(local_50 + 0xc);
        puVar2 = (undefined4 *)FUN_4194faea(&local_3c,iVar11);
        *puVar2 = *(undefined4 *)(iVar10 + iVar5 + (iVar6 + iVar11) * 4);
      }
      FUN_4194fab6(&local_50,iVar6,iVar3);
      local_38 = (undefined4 *)0x0;
      FUN_4194fa2a(&local_50,iVar7 * *(int *)(*(int *)(param_1 + 0x14) + 4),iVar3,&local_38);
      for (iVar11 = 0; iVar10 = local_3c, iVar11 < iVar3; iVar11 = iVar11 + 1) {
        iVar6 = *(int *)(local_3c + 0xc);
        puVar2 = (undefined4 *)
                 FUN_4194faea(&local_50,*(int *)(*(int *)(param_1 + 0x14) + 4) * iVar7 + iVar11);
        *puVar2 = *(undefined4 *)(iVar10 + iVar6 + iVar11 * 4);
      }
      local_38 = *(undefined4 **)(local_4c + iVar8 * 4 + *(int *)(local_4c + 0xc));
      FUN_4194fad2(&local_4c,iVar8);
      FUN_4194fa4c(&local_4c,iVar7,&local_38);
      FUN_4194d726(param_1,auStack_54,iVar8,iVar7);
      iVar3 = iVar12;
LAB_4194dede:
      while (iVar3 = iVar3 + 1, iVar3 < (int)local_5c[1]) {
        iVar11 = *(int *)((int)local_5c + local_5c[3] + iVar3 * 8 + 4);
        if (iVar11 <= iVar8) goto LAB_4194df1a;
        if (iVar11 <= iVar7) {
          FUN_4194fc3a(&local_5c);
          iVar10 = (int)local_5c + iVar3 * 8 + local_5c[3];
          iVar11 = *(int *)(iVar10 + 4) + -1;
          goto LAB_4194df10;
        }
      }
      bVar1 = true;
      FUN_4194f66c(&local_3c);
    }
    iVar12 = iVar12 + 1;
  } while( true );
LAB_4194df1a:
  if ((iVar11 < iVar8) && (iVar7 <= iVar11)) {
    FUN_4194fc3a(&local_5c);
    iVar10 = (int)local_5c + iVar3 * 8 + local_5c[3];
    iVar11 = *(int *)(iVar10 + 4) + 1;
LAB_4194df10:
    *(int *)(iVar10 + 4) = iVar11;
  }
  goto LAB_4194dede;
}
