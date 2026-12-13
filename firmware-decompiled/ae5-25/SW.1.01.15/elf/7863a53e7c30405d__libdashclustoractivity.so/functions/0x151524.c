// 功能：功能未能确认；可见对 QString::fromLocal8Bit、DeviceListItemData::DeviceListItemData 的调用。
// 名称：AddDevice
// 地址：0x151524
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::AddDevice(int, _BtBondedDeviceInfo) */

void BtPhone::AddDevice(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  DeviceListItemData *pDVar1;
  undefined4 *puVar2;
  DeviceListModel *this;
  undefined4 uVar3;
  undefined4 in_stack_0000001c;
  int local_2c;
  undefined4 local_4;

  local_2c = param_2;
  local_4 = param_4;
  QString::fromLocal8Bit((QString *)&local_2c,(char *)((int)&local_4 + 2),-1);
  pDVar1 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData
            (pDVar1,(QString *)&local_2c,*(undefined4 *)(param_1 + 0xb8));
  QString::~QString((QString *)&local_2c);
  *(undefined4 *)(pDVar1 + 0x1c) = 0;
  puVar2 = operator_new(0x10);
  puVar2[1] = &QArrayData::shared_null;
  *puVar2 = in_stack_0000001c;
  QString::fromLocal8Bit((QString *)&local_2c,(char *)((int)&local_4 + 2),-1);
  uVar3 = puVar2[1];
  puVar2[1] = local_2c;
  local_2c = uVar3;
  QString::~QString((QString *)&local_2c);
  *(undefined4 **)(pDVar1 + 0x28) = puVar2;
  puVar2[2] = param_3;
  this = *(DeviceListModel **)(param_1 + 0xa0);
  *(undefined2 *)(puVar2 + 3) = (undefined2)local_4;
  DeviceListModel::InsertRow(this,param_2,pDVar1);
  return;
}
