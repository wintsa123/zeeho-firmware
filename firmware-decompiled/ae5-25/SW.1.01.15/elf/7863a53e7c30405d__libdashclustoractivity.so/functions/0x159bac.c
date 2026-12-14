// 功能：删除 Wi-Fi 连接页列表中的“删除设备”项：beginRemoveRows 后 detach 并 remove，结束移除。
// 名称：DeleteDeleteDeviceItem
// 地址：0x159bac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::DeleteDeleteDeviceItem() */

void __thiscall WifiConnect::DeleteDeleteDeviceItem(WifiConnect *this)

{
  int iVar1;
  QModelIndex *pQVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_28 = 0xffffffff;
  uStack_24 = 0xffffffff;
  local_20 = 0;
  uStack_1c = 0;
  iVar1 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))(*(int **)(this + 0xa0),&local_28);
  if (1 < iVar1) {
    pQVar2 = *(QModelIndex **)(this + 0xa0);
    local_30 = 0;
    uStack_2c = 0;
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    iVar1 = (**(code **)(*(int *)pQVar2 + 0x3c))(pQVar2,&local_38);
    local_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    local_20 = 0;
    uStack_1c = 0;
    QAbstractItemModel::beginRemoveRows(pQVar2,(int)&local_28,iVar1 + -2);
    QList<DeviceListItemData*>::detach((QList<DeviceListItemData*> *)(pQVar2 + 8));
    QListData::remove((int)(pQVar2 + 8));
    QAbstractItemModel::endRemoveRows();
  }
  return;
}
