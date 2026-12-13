// 功能：功能未能确认；可见对 QString::fromLocal8Bit、DeviceListItemData::DeviceListItemData 的调用。
// 名称：AddDevice
// 地址：0x1511bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::AddDevice(_BtBondedDeviceInfo) */

void BtPhone::AddDevice(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DeviceListItemData *pDVar1;
  undefined4 *puVar2;
  DeviceListModel *this;
  undefined4 uVar3;
  undefined4 in_stack_00000018;
  undefined4 local_34;
  undefined4 local_8;
  undefined4 uStack_4;

  local_34 = param_2;
  local_8 = param_3;
  uStack_4 = param_4;
  QString::fromLocal8Bit((QString *)&local_34,(char *)((int)&local_8 + 2),-1);
  pDVar1 = operator_new(0x2c);
  DeviceListItemData::DeviceListItemData
            (pDVar1,(QString *)&local_34,*(undefined4 *)(param_1 + 0xb8));
  QString::~QString((QString *)&local_34);
  *(undefined4 *)(pDVar1 + 0x1c) = 0;
  puVar2 = operator_new(0x10);
  puVar2[1] = &QArrayData::shared_null;
  *puVar2 = in_stack_00000018;
  QString::fromLocal8Bit((QString *)&local_34,(char *)((int)&local_8 + 2),-1);
  uVar3 = puVar2[1];
  puVar2[1] = local_34;
  local_34 = uVar3;
  QString::~QString((QString *)&local_34);
  *(undefined4 **)(pDVar1 + 0x28) = puVar2;
  puVar2[2] = param_2;
  this = *(DeviceListModel **)(param_1 + 0xa0);
  *(undefined2 *)(puVar2 + 3) = (undefined2)local_8;
  DeviceListModel::AppandItem(this,pDVar1);
  return;
}
