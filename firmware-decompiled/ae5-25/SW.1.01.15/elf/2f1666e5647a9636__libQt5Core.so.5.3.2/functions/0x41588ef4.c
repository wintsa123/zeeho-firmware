// 功能：调用 QAbstractItemModel::layoutChanged 处理状态变化。
// 名称：FUN_41588ef4
// 地址：0x41588ef4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41588ef4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *local_38;
  QPersistentModelIndex aQStack_34 [4];
  QModelIndex aQStack_30 [16];

  iVar2 = param_1 + 0x5c;
  piVar3 = *(int **)(param_1 + 4);
  FUN_4158b898(iVar2);
  FUN_4158b084(iVar2);
  FUN_41588c4a(param_1,param_1 + 0xa0);
  FUN_4158b030(param_1 + 0xa0);
  if ((*(char *)(param_1 + 0x84) != '\0') && (iVar1 = FUN_41588c00(param_1), iVar1 != 0)) {
    FUN_4158b898(iVar2);
    FUN_4158b084(iVar2);
  }
  local_38 = QListData::shared_null;
  (**(code **)(*piVar3 + 0xc0))(aQStack_30,piVar3,param_2);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_34,aQStack_30);
  FUN_4158c1dc(&local_38,aQStack_34);
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_34);
  iVar2 = FUN_4157fc28(param_2,param_5);
  if (iVar2 == 0) {
    (**(code **)(*piVar3 + 0xc0))(aQStack_30,piVar3,param_5);
    QPersistentModelIndex::QPersistentModelIndex(aQStack_34,aQStack_30);
    FUN_4158c1dc(&local_38,aQStack_34);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_34);
  }
  QAbstractItemModel::layoutChanged(piVar3,&local_38,0);
  FUN_41585758(&local_38);
  return;
}
