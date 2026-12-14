// 功能：实现 movePersistentIndexes：复制、移动或整理数据；调用 QAbstractItemModelPrivate::movePersistentIndexes、FUN_4157cb18、FUN_4157ffec、FUN_4157fe2c、FUN_4157fc0e，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4167f08a，根据条件分支处理。
// 名称：movePersistentIndexes
// 地址：0x4157f330
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::movePersistentIndexes(QVector<QPersistentModelIndexData*>, int,
   QModelIndex const&, Qt::Orientation) */

void __thiscall
QAbstractItemModelPrivate::movePersistentIndexes
          (QAbstractItemModelPrivate *this,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  QModelIndex *pQVar5;
  int iVar6;
  Persistent *this_00;
  undefined4 *local_70;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar1 = *param_2;
  iVar6 = *(int *)(iVar1 + 0xc);
  puVar2 = (undefined4 *)FUN_4157cb18();
  local_70 = (undefined4 *)(iVar6 + iVar1);
  while (puVar2 != local_70) {
    pQVar5 = (QModelIndex *)*local_70;
    this_00 = (Persistent *)(this + 0x44);
    iVar1 = *(int *)pQVar5;
    iVar6 = *(int *)(pQVar5 + 4);
    if (param_5 == 2) {
      iVar1 = iVar1 + param_3;
    }
    else {
      iVar6 = iVar6 + param_3;
    }
    uVar3 = FUN_4157ffec(this_00,pQVar5);
    FUN_4157fe2c(this_00,uVar3);
    (**(code **)(**(int **)(this + 4) + 0x30))(&local_58,*(int **)(this + 4),iVar1,iVar6,param_4);
    *(undefined4 *)pQVar5 = local_58;
    *(undefined4 *)(pQVar5 + 4) = uStack_54;
    *(undefined4 *)(pQVar5 + 8) = uStack_50;
    *(undefined4 *)(pQVar5 + 0xc) = uStack_4c;
    iVar4 = FUN_4157fc0e(pQVar5);
    if (iVar4 == 0) {
      local_3c = 1;
      uStack_38 = 0x2c6;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/itemmodels/qabstractitemmodel.cpp"
      ;
      local_30 =
      "void QAbstractItemModelPrivate::movePersistentIndexes(QVector<QPersistentModelIndexData*>, int, const QModelIndex&, Qt::Orientation)"
      ;
      local_2c = "default";
      QMessageLogger::warning();
      uVar3 = FUN_414f55f2(auStack_48,"QAbstractItemModel::endMoveRows:  Invalid index (");
      uVar3 = FUN_4150522c(uVar3,iVar1);
      uVar3 = FUN_414f55f2(uVar3,&DAT_4167f08a);
      uVar3 = FUN_4150522c(uVar3,iVar6);
      uVar3 = FUN_414f55f2(uVar3,") in model");
      FUN_4157fc8e(auStack_44,uVar3);
      ::operator<<(auStack_40,auStack_44,*(undefined4 *)(this + 4));
      FUN_414fc978(auStack_40);
      FUN_414fc978(auStack_44);
      FUN_414fc978(auStack_48);
      local_70 = local_70 + 1;
    }
    else {
      Persistent::insertMultiAtEnd(this_00,pQVar5,(QPersistentModelIndexData *)pQVar5);
      local_70 = local_70 + 1;
    }
  }
  return;
}
