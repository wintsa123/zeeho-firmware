// 功能：实现 selectedColumns：处理相关业务逻辑；调用 QItemSelectionModel::selectedColumns、selection、FUN_4158570e、FUN_41585718、QPersistentModelIndex::parent，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：selectedColumns
// 地址：0x41584a04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::selectedColumns(int) const */

int QItemSelectionModel::selectedColumns(int param_1)

{
  int iVar1;
  QPersistentModelIndex *this;
  int iVar2;
  int *piVar3;
  QItemSelectionModel *in_r1;
  undefined4 in_r2;
  int iVar4;
  undefined1 *local_64;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [16];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;

  *(undefined1 **)param_1 = QListData::shared_null;
  local_64 = QHashData::shared_null;
  selection();
  for (iVar4 = 0; iVar1 = FUN_4158570e(auStack_60), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    this = (QPersistentModelIndex *)FUN_41585718(auStack_60,iVar4);
    QPersistentModelIndex::parent();
    iVar1 = QPersistentModelIndex::column(this);
    for (; iVar2 = QPersistentModelIndex::column(this + 4), iVar1 <= iVar2; iVar1 = iVar1 + 1) {
      local_3c = local_5c;
      uStack_38 = uStack_58;
      uStack_34 = uStack_54;
      uStack_30 = uStack_50;
      local_2c = iVar1;
      piVar3 = (int *)FUN_41585ed2(&local_64,&local_3c,0);
      if ((undefined1 *)*piVar3 == local_64) {
        FUN_41585f40(&local_64,&local_3c,auStack_4c);
        iVar2 = isColumnSelected(in_r1,iVar1,(QModelIndex *)&local_5c);
        if (iVar2 != 0) {
          piVar3 = (int *)model(in_r1);
          (**(code **)(*piVar3 + 0x30))(auStack_4c,piVar3,in_r2,iVar1,(QModelIndex *)&local_5c);
          FUN_415802c0(param_1,auStack_4c);
        }
      }
    }
  }
  FUN_41581a46(auStack_60);
  FUN_41585728(&local_64);
  return param_1;
}
