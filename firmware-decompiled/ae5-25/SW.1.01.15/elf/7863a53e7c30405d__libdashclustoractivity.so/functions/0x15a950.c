// 功能：功能未能确认；可见对 QAbstractItemModel::beginResetModel、DeviceListItemData 的调用。
// 名称：ClearList
// 地址：0x15a950
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::ClearList() */

void DeviceListModel::ClearList(void)

{
  int in_r0;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  DeviceListItemData *this;
  undefined4 local_1c;

  QAbstractItemModel::beginResetModel();
  iVar1 = *(int *)(in_r0 + 8);
  iVar2 = *(int *)(iVar1 + 0xc);
  puVar3 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
  while ((undefined4 *)(iVar1 + 0x10 + iVar2 * 4) != puVar3) {
    puVar4 = puVar3 + 1;
    this = (DeviceListItemData *)*puVar3;
    puVar3 = puVar4;
    if (this != (DeviceListItemData *)0x0) {
      DeviceListItemData::~DeviceListItemData(this);
      operator_delete(this,0x2c);
    }
  }
  local_1c = *(undefined4 *)(in_r0 + 8);
  *(undefined4 **)(in_r0 + 8) = &QListData::shared_null;
  QList<DeviceListItemData*>::~QList((QList<DeviceListItemData*> *)&local_1c);
  QAbstractItemModel::endResetModel();
  return;
}
