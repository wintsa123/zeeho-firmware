// 功能：功能未能确认；可见对 QHashData::firstNode 的调用。
// 名称：persistentIndexList
// 地址：0x4157d640
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::persistentIndexList() const */

void QAbstractItemModel::persistentIndexList(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  int local_14;

  iVar1 = *(int *)(in_r1 + 4);
  *in_r0 = QListData::shared_null;
  local_14 = QHashData::firstNode(*(QHashData **)(iVar1 + 0x44));
  while( true ) {
    if (local_14 == *(int *)(iVar1 + 0x44)) break;
    FUN_415802c0();
    FUN_4157fc9a(&local_14);
  }
  return;
}
