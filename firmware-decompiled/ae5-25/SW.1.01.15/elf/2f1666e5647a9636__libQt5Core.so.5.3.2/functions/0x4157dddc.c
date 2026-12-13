// 功能：功能未能确认；可见对 QHashData::firstNode 的调用。
// 名称：columnsAboutToBeInserted
// 地址：0x4157dddc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::columnsAboutToBeInserted(QModelIndex const&, int, int) */

void QAbstractItemModelPrivate::columnsAboutToBeInserted
               (QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *local_3c;
  int local_38;
  int local_34;
  undefined1 auStack_30 [16];

  local_3c = QArrayData::shared_null;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x40))();
  if (param_3 < iVar1) {
    local_38 = QHashData::firstNode(*(QHashData **)(param_1 + 0x44));
    while( true ) {
      if (local_38 == *(int *)(param_1 + 0x44)) break;
      iVar1 = *(int *)(local_38 + 0x18);
      local_34 = iVar1;
      if ((param_3 <= *(int *)(iVar1 + 4)) && (iVar2 = FUN_4157fc0e(iVar1), iVar2 != 0)) {
        FUN_4157fc50(auStack_30,iVar1);
        iVar1 = FUN_4157fc28(auStack_30,param_2);
        if (iVar1 != 0) {
          FUN_4158049c(&local_3c,&local_34);
        }
      }
      FUN_4157fc9a(&local_38);
    }
  }
  FUN_41580724(param_1 + 0x48,&local_3c);
  FUN_41580324(&local_3c);
  return;
}
