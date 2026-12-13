// 功能：功能未能确认；可见对 QAbstractItemModel::mimeTypes、QString::fromLatin1_helper 的调用。
// 名称：mimeTypes
// 地址：0x41bbd0b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::mimeTypes() const */

void QStandardItemModel::mimeTypes(void)

{
  uint *in_r0;
  undefined4 uVar1;
  undefined4 *puVar2;
  uint *local_18;
  undefined4 local_14;

  local_18 = in_r0;
  QAbstractItemModel::mimeTypes();
  uVar1 = QString::fromLatin1_helper("application/x-qstandarditemmodeldatalist",0x28);
  local_14 = uVar1;
  if (*local_18 < 2) {
    FUN_41ad6a76();
    puVar2 = (undefined4 *)QListData::append();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_41ad6c60(&local_18,0x7fffffff,1);
    *puVar2 = local_14;
    FUN_41ad6a76(local_14);
  }
  FUN_41ada9fe();
  FUN_41ad6ade(&local_14);
  FUN_41ada9e8(&local_18);
  return;
}
