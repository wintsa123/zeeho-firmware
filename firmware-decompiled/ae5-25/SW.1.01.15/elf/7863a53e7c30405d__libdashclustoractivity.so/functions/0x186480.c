// 功能：析构 DeviceListModel 对象。
// 名称：~DeviceListModel
// 地址：0x186480
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::~DeviceListModel() */

DeviceListModel * __thiscall DeviceListModel::~DeviceListModel(DeviceListModel *this)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  DeviceListItemData *this_00;
  undefined4 local_24 [2];

  *(undefined ***)this = &PTR_metaObject_0212fa24;
  QAbstractItemModel::beginResetModel();
  iVar1 = *(int *)(this + 8);
  iVar2 = *(int *)(iVar1 + 0xc);
  puVar3 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
  while ((undefined4 *)(iVar1 + 0x10 + iVar2 * 4) != puVar3) {
    puVar4 = puVar3 + 1;
    this_00 = (DeviceListItemData *)*puVar3;
    puVar3 = puVar4;
    if (this_00 != (DeviceListItemData *)0x0) {
      DeviceListItemData::~DeviceListItemData(this_00);
      operator_delete(this_00,0x2c);
    }
  }
  local_24[0] = *(undefined4 *)(this + 8);
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  QList<DeviceListItemData*>::~QList((QList<DeviceListItemData*> *)local_24);
  QAbstractItemModel::endResetModel();
  QString::~QString((QString *)(this + 0xc));
  QList<DeviceListItemData*>::~QList((QList<DeviceListItemData*> *)(this + 8));
  QAbstractListModel::~QAbstractListModel((QAbstractListModel *)this);
  return this;
}
