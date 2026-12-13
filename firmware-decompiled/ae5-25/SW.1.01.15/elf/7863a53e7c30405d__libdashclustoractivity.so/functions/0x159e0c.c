// 功能：功能未能确认；可见对 QString::QString、DeviceListItemData::DeviceListItemData 的调用。
// 名称：AddDeleteDeviceItem
// 地址：0x159e0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::AddDeleteDeviceItem() */

void WifiConnect::AddDeleteDeviceItem(void)

{
  int in_r0;
  DeviceListItemData *pDVar1;
  DeviceListModel *this;
  RefCount *local_1c [2];

  QString::QString((QString *)local_1c,&DAT_001a38ec);
  pDVar1 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar1,(QString *)local_1c,*(undefined4 *)(in_r0 + 0xb8));
  QString::~QString((QString *)local_1c);
  local_1c[0] = *(RefCount **)pDVar1;
  QtPrivate::RefCount::ref(local_1c[0]);
  QString::operator=((QString *)(pDVar1 + 4),(QString *)local_1c);
  QString::~QString((QString *)local_1c);
  this = *(DeviceListModel **)(in_r0 + 0xa0);
  *(undefined4 *)(pDVar1 + 0x1c) = 6;
  DeviceListModel::AppandItem(this,pDVar1);
  return;
}
