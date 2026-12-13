// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：FUN_4158952c
// 地址：0x4158952c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158952c(int param_1)

{
  Node *pNVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_34 [4];
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar3 = *(undefined4 *)(param_1 + 4);
  local_30 = QListData::shared_null;
  QAbstractItemModel::layoutAboutToBeChanged(uVar3,&local_30,1);
  FUN_41585758(&local_30);
  FUN_415882aa(auStack_34,param_1);
  for (pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 0x5c));
      *(Node **)(param_1 + 0x5c) != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    iVar2 = *(int *)(pNVar1 + 0x18);
    local_30 = *(undefined1 **)(pNVar1 + 8);
    uStack_2c = *(undefined4 *)(pNVar1 + 0xc);
    uStack_28 = *(undefined4 *)(pNVar1 + 0x10);
    uStack_24 = *(undefined4 *)(pNVar1 + 0x14);
    FUN_41588888(param_1,iVar2,&local_30);
    FUN_41587cdc(param_1,iVar2,iVar2 + 8);
  }
  FUN_41588c4a(param_1,auStack_34);
  local_30 = QListData::shared_null;
  QAbstractItemModel::layoutChanged(uVar3,&local_30,1);
  FUN_41585758(&local_30);
  FUN_4158b018(auStack_34);
  return;
}
