// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、DeviceListItemData::DeviceListItemData 的调用。
// 名称：AddDevice
// 地址：0x15a12c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::AddDevice(int, WifiControl::WifiStaInfo) */

void __thiscall WifiConnect::AddDevice(WifiConnect *this,int param_1,QString *param_3)

{
  DeviceListItemData *pDVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  QModelIndex *pQVar5;
  DeviceListItemData *local_34;
  RefCount *local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  local_30 = *(RefCount **)param_3;
  QtPrivate::RefCount::ref(local_30);
  pDVar1 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar1,(QString *)&local_30,*(undefined4 *)(this + 0xb4));
  QString::~QString((QString *)&local_30);
  *(undefined4 *)(pDVar1 + 0x1c) = 1;
  puVar2 = operator_new(0x10);
  puVar2[1] = &QArrayData::shared_null;
  puVar2[2] = &QArrayData::shared_null;
  if (param_3[0x18] == (QString)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  *puVar2 = uVar3;
  QString::operator=((QString *)(puVar2 + 1),param_3);
  QString::operator=((QString *)(puVar2 + 2),param_3 + 0x14);
  iVar4 = *(int *)(param_3 + 4);
  if (iVar4 < 0x38) {
    uVar3 = 3;
  }
  else if (0x41U - iVar4 < 0xb) {
    uVar3 = 2;
  }
  else if (0x4cU - iVar4 < 0xb) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  puVar2[3] = uVar3;
  *(undefined4 **)(pDVar1 + 0x28) = puVar2;
  pQVar5 = *(QModelIndex **)(this + 0xa0);
  local_30 = (RefCount *)0xffffffff;
  uStack_2c = 0xffffffff;
  uStack_28 = 0;
  uStack_24 = 0;
  local_34 = pDVar1;
  QAbstractItemModel::beginInsertRows(pQVar5,(int)&local_30,param_1);
  if (param_1 <= *(int *)(*(int *)(pQVar5 + 8) + 0xc) - *(int *)(*(int *)(pQVar5 + 8) + 8)) {
    QList<DeviceListItemData*>::insert((QList<DeviceListItemData*> *)(pQVar5 + 8),param_1,&local_34)
    ;
  }
  QAbstractItemModel::endInsertRows();
  return;
}
