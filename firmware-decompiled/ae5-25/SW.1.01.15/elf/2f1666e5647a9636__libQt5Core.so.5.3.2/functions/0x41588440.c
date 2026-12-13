// 功能：功能未能确认；函数体调用了 FUN_415802c0、FUN_4157fd7c。
// 名称：mimeData
// 地址：0x41588440
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::mimeData(QList<QModelIndex> const&) const */

undefined4 __thiscall QSortFilterProxyModel::mimeData(QSortFilterProxyModel *this,QList *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *local_34;
  undefined1 auStack_30 [16];

  iVar4 = *(int *)(this + 4);
  iVar3 = 0;
  local_34 = QListData::shared_null;
  while( true ) {
    iVar2 = *(int *)param_1;
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    (**(code **)(*(int *)this + 0xbc))
              (auStack_30,this,*(undefined4 *)(iVar2 + (*(int *)(iVar2 + 8) + iVar3) * 4 + 0x10));
    FUN_415802c0(&local_34,auStack_30);
    iVar3 = iVar3 + 1;
  }
  uVar1 = (**(code **)(**(int **)(iVar4 + 0x58) + 100))(*(int **)(iVar4 + 0x58),&local_34);
  FUN_4157fd7c(&local_34);
  return uVar1;
}
