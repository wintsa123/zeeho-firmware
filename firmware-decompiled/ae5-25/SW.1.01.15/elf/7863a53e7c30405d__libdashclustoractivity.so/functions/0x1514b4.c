// 功能：在指定行插入设备列表项：beginInsertRows 后按引用计数选择 QListData::insert 或 detach_helper_grow 写入，endInsertRows。
// 名称：InsertRow
// 地址：0x1514b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::InsertRow(int, DeviceListItemData*) */

void __thiscall
DeviceListModel::InsertRow(DeviceListModel *this,int param_1,DeviceListItemData *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  QList<DeviceListItemData*> *this_00;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  local_28 = 0xffffffff;
  uStack_24 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0;
  this_00 = (QList<DeviceListItemData*> *)(this + 8);
  QAbstractItemModel::beginInsertRows((QModelIndex *)this,(int)&local_28,param_1);
  iVar1 = QList<DeviceListItemData*>::size(this_00);
  if (param_1 <= iVar1) {
    if (**(uint **)(this + 8) < 2) {
      puVar2 = (undefined4 *)QListData::insert((int)this_00);
      *puVar2 = param_2;
    }
    else {
      puVar2 = (undefined4 *)QList<DeviceListItemData*>::detach_helper_grow(this_00,param_1,1);
      *puVar2 = param_2;
    }
  }
  QAbstractItemModel::endInsertRows();
  return;
}
