// 功能：AutoConnectDevice：判断是否为 DeviceInRecordConnectedDeviceList。
// 名称：isDeviceInRecordConnectedDeviceList
// 地址：0x43bc4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::isDeviceInRecordConnectedDeviceList(spbt::_BTAddr) */

undefined4
spbt::AutoConnectDevice::isDeviceInRecordConnectedDeviceList
          (int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined2 local_24;

  iVar6 = *(int *)(param_1 + 0x38);
  iVar4 = (*(int *)(param_1 + 0x3c) - iVar6 >> 1) * -0x55555555;
  if (iVar6 == *(int *)(param_1 + 0x3c)) {
    uVar2 = 0;
  }
  else {
    local_30 = param_2;
    uStack_2c = param_3;
    for (iVar5 = 0; iVar5 != iVar4; iVar5 = iVar5 + 1) {
      puVar3 = (undefined4 *)(iVar5 * 6 + iVar6);
      local_28 = *puVar3;
      local_24 = *(undefined2 *)(puVar3 + 1);
      iVar1 = memcmp(&local_28,&local_30,6);
      if (iVar1 == 0) break;
    }
    uVar2 = 0;
    if (iVar4 != iVar5) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
