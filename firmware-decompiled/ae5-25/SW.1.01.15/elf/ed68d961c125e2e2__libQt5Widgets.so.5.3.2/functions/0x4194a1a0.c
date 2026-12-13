// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：FUN_4194a1a0
// 地址：0x4194a1a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194a1a0(QList *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  QList *pQVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int local_44;
  undefined4 *local_40;
  undefined4 *puStack_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  QList *local_2c;

  if (param_2 == 0) {
    pQVar4 = param_1 + 8;
    puVar7 = &QListData::shared_null;
    local_38 = &QListData::shared_null;
    QAbstractItemModel::layoutAboutToBeChanged
              (param_1,&local_38,0,&QListData::shared_null,&QListData::shared_null);
    FUN_4191feca(&local_38);
    uVar1 = FUN_4194afda(pQVar4);
    FUN_4194b014(&local_44,uVar1);
    for (iVar5 = 0; iVar2 = FUN_4194afda(pQVar4), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      puVar3 = (undefined4 *)FUN_4194afe4(pQVar4,iVar5);
      uVar1 = *puVar3;
      puVar3 = (undefined4 *)FUN_4194b346(&local_44,iVar5);
      *puVar3 = uVar1;
      iVar2 = FUN_4194b346(&local_44,iVar5);
      *(int *)(iVar2 + 4) = iVar5;
    }
    if (param_3 == 0) {
      puVar6 = &UNK_419486b7;
    }
    else {
      puVar6 = &LAB_419486c0_1;
    }
    FUN_4194b314(&local_44);
    iVar5 = local_44 + *(int *)(local_44 + 0xc);
    FUN_4194b314(&local_44);
    FUN_4194ba98(iVar5,local_44 + *(int *)(local_44 + 0xc) + *(int *)(local_44 + 4) * 8,puVar6);
    local_40 = puVar7;
    puStack_3c = puVar7;
    for (puVar3 = (undefined4 *)0x0; (int)puVar3 < *(int *)(local_44 + 4);
        puVar3 = (undefined4 *)((int)puVar3 + 1)) {
      uStack_30 = *(undefined4 *)(local_44 + (int)puVar3 * 8 + *(int *)(local_44 + 0xc));
      local_34 = 0;
      local_38 = puVar3;
      local_2c = param_1;
      FUN_41942e70(&puStack_3c,&local_38);
      iVar5 = *(int *)(local_44 + 0xc) + (int)puVar3 * 8;
      uStack_30 = *(undefined4 *)(local_44 + iVar5);
      local_38 = *(undefined4 **)(local_44 + iVar5 + 4);
      local_34 = 0;
      local_2c = param_1;
      FUN_41942e70((QList *)&local_40,&local_38);
      iVar5 = local_44;
      iVar2 = *(int *)(local_44 + 0xc);
      FUN_4194b204(pQVar4);
      *(undefined4 *)
       (*(int *)(param_1 + 8) + ((int)puVar3 + *(int *)(*(int *)(param_1 + 8) + 8)) * 4 + 0x10) =
           *(undefined4 *)(iVar5 + (int)puVar3 * 8 + iVar2);
    }
    QAbstractItemModel::changePersistentIndexList(param_1,(QList *)&local_40);
    local_38 = puVar7;
    QAbstractItemModel::layoutChanged(param_1,&local_38,0);
    FUN_4191feca(&local_38);
    FUN_418cdada(&puStack_3c);
    FUN_418cdada((QList *)&local_40);
    FUN_4194b050(&local_44);
  }
  return;
}
