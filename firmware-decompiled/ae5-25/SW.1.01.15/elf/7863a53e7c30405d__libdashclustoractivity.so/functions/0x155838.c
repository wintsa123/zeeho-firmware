// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、DeviceListItemData::DeviceListItemData 的调用。
// 名称：AddDevice
// 地址：0x155838
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::AddDevice(int, WifiControl::WifiStaInfo) */

void __thiscall WifiDevice::AddDevice(WifiDevice *this,int param_1,QString *param_3)

{
  DeviceListItemData *pDVar1;
  undefined4 *puVar2;
  DeviceListModel *this_00;
  undefined4 uVar3;
  int iVar4;
  RefCount *local_24;
  QString *pQStack_20;

  local_24 = *(RefCount **)param_3;
  pQStack_20 = param_3;
  QtPrivate::RefCount::ref(local_24);
  pDVar1 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar1,(QString *)&local_24,*(undefined4 *)(this + 0xb4));
  QString::~QString((QString *)&local_24);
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
  this_00 = *(DeviceListModel **)(this + 0xa0);
  puVar2[3] = uVar3;
  *(undefined4 **)(pDVar1 + 0x28) = puVar2;
  DeviceListModel::InsertRow(this_00,param_1,pDVar1);
  return;
}
