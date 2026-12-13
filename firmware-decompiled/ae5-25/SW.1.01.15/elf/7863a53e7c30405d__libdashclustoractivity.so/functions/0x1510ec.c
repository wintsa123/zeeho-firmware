// 功能：功能未能确认；可见对 QString::QString、DeviceListItemData::DeviceListItemData 的调用。
// 名称：AddDevice
// 地址：0x1510ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::AddDevice() */

void BtPhone::AddDevice(void)

{
  int in_r0;
  DeviceListItemData *pDVar1;
  undefined4 *puVar2;
  DeviceListModel *pDVar3;
  QString aQStack_1c [4];

  QString::QString(aQStack_1c,&DAT_001a2e82);
  pDVar1 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar1,aQStack_1c,*(undefined4 *)(in_r0 + 0xb8));
  QString::~QString(aQStack_1c);
  *(undefined4 *)(pDVar1 + 0x1c) = 0;
  puVar2 = operator_new(0x10);
  puVar2[1] = &QArrayData::shared_null;
  *puVar2 = 2;
  QString::operator=((QString *)(puVar2 + 1),&DAT_001a2e82);
  pDVar3 = *(DeviceListModel **)(in_r0 + 0xa0);
  *(undefined4 **)(pDVar1 + 0x28) = puVar2;
  DeviceListModel::AppandItem(pDVar3,pDVar1);
  QString::QString(aQStack_1c,&DAT_001a2e8a);
  pDVar1 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData(pDVar1,aQStack_1c,*(undefined4 *)(in_r0 + 0xb8));
  QString::~QString(aQStack_1c);
  *(undefined4 *)(pDVar1 + 0x1c) = 0;
  puVar2 = operator_new(0x10);
  puVar2[1] = &QArrayData::shared_null;
  *puVar2 = 4;
  QString::operator=((QString *)(puVar2 + 1),&DAT_001a2e8a);
  pDVar3 = *(DeviceListModel **)(in_r0 + 0xa0);
  *(undefined4 **)(pDVar1 + 0x28) = puVar2;
  DeviceListModel::AppandItem(pDVar3,pDVar1);
  return;
}
