// 功能：QFileSystemModel：设置 NameFilters。
// 名称：setNameFilters
// 地址：0x4191e440
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::setNameFilters(QStringList const&) */

void __thiscall QFileSystemModel::setNameFilters(QFileSystemModel *this,QStringList *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  QRegExp *this_00;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  QPersistentModelIndex aQStack_40 [4];
  int local_3c;
  int local_38 [5];

  iVar6 = *(int *)(this + 4);
  local_38[0] = *(int *)(iVar6 + 0xb4);
  if (*(int *)(local_38[0] + 0xc) != 0) {
    iVar7 = 0;
    *(undefined4 **)(iVar6 + 0xb4) = &QHashData::shared_null;
    FUN_4191ffa4((QString *)local_38);
    rootPath((QFileSystemModel *)&local_3c);
    index((QString *)local_38,(int)this);
    QPersistentModelIndex::QPersistentModelIndex(aQStack_40,(QModelIndex *)local_38);
    FUN_4186e0ca((QFileSystemModel *)&local_3c);
    QAbstractItemModel::persistentIndexList();
    while( true ) {
      if (*(int *)(local_3c + 0xc) - *(int *)(local_3c + 8) <= iVar7) break;
      for (iVar1 = FUN_4191c288(iVar6,*(undefined4 *)
                                       (local_3c + (*(int *)(local_3c + 8) + iVar7) * 4 + 0x10));
          iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
        local_38[0] = iVar1;
        iVar2 = FUN_4192046a(iVar6 + 0xb4,(QString *)local_38);
        if (iVar2 != 0) break;
        iVar2 = FUN_4191fd28(iVar1);
        if (iVar2 != 0) {
          local_38[0] = iVar1;
          puVar3 = (undefined1 *)FUN_419204d0(iVar6 + 0xb4,(QString *)local_38);
          *puVar3 = 1;
        }
      }
      iVar7 = iVar7 + 1;
    }
    FUN_418cdada((QFileSystemModel *)&local_3c);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_40);
  }
  local_38[0] = *(undefined4 *)(iVar6 + 0xbc);
  *(undefined4 **)(iVar6 + 0xbc) = &QListData::shared_null;
  FUN_4191ffd4((QString *)local_38);
  iVar7 = 0;
  uVar4 = filter(this);
  while( true ) {
    iVar1 = *(int *)param_1;
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar7) break;
    QRegExp::QRegExp((QRegExp *)&local_3c,iVar1 + 0x10 + (*(int *)(iVar1 + 8) + iVar7) * 4,
                     (uVar4 & 0xfff) >> 0xb,1);
    if (**(uint **)(iVar6 + 0xbc) < 2) {
      QRegExp::QRegExp((QRegExp *)local_38,(QRegExp *)&local_3c);
      puVar5 = (undefined4 *)QListData::append();
      *puVar5 = local_38[0];
    }
    else {
      this_00 = (QRegExp *)FUN_41920bf6(iVar6 + 0xbc,0x7fffffff,1);
      QRegExp::QRegExp(this_00,(QRegExp *)&local_3c);
    }
    iVar7 = iVar7 + 1;
    QRegExp::~QRegExp((QRegExp *)&local_3c);
  }
  *(undefined1 *)(iVar6 + 0xa0) = 1;
  FUN_4191fdb0(iVar6);
  return;
}
