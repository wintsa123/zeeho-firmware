// 功能：功能未能确认；可见对 QString::QString、DeviceListItemData::DeviceListItemData 的调用。
// 名称：InsertDeleteDeviceItem
// 地址：0x1558ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::InsertDeleteDeviceItem() */

void __thiscall WifiDevice::InsertDeleteDeviceItem(WifiDevice *this)

{
  DeviceListItemData *pDVar1;
  int iVar2;
  DeviceListModel *this_00;
  RefCount *local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  QString::QString((QString *)&local_28,&DAT_001a34f0);
  pDVar1 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar1,&local_28,*(undefined4 *)(this + 0xb8));
  QString::~QString((QString *)&local_28);
  local_28 = *(RefCount **)pDVar1;
  QtPrivate::RefCount::ref(local_28);
  QString::operator=((QString *)(pDVar1 + 4),(QString *)&local_28);
  QString::~QString((QString *)&local_28);
  this_00 = *(DeviceListModel **)(this + 0xa0);
  *(undefined4 *)(pDVar1 + 0x1c) = 6;
  local_28 = (RefCount *)0xffffffff;
  uStack_24 = 0xffffffff;
  local_20 = 0;
  uStack_1c = 0;
  iVar2 = (**(code **)(*(int *)this_00 + 0x3c))(this_00,&local_28);
  DeviceListModel::InsertRow(this_00,iVar2 + -1,pDVar1);
  return;
}
