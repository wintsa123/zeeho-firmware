// 功能：AutoConnectDroppedDevice：读取 Instance。
// 名称：getInstance
// 地址：0x3b3cc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDroppedDevice::getInstance() */

undefined1 * spbt::AutoConnectDroppedDevice::getInstance(void)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = (byte)getInstance()::mObject & 1;
  if ((((byte)getInstance()::mObject & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&getInstance()::mObject), iVar1 != 0)) {
    getInstance()::mObject._0_4_ = &PTR_BTServiceCbk_00068718;
    getInstance()::mObject[8] = (undefined1)uVar2;
    getInstance()::mObject._4_4_ = uVar2;
    getInstance()::mObject._12_4_ = uVar2;
    getInstance()::mObject._16_4_ = uVar2;
    getInstance()::mObject._20_4_ = uVar2;
    getInstance()::mObject._24_4_ = uVar2;
    getInstance()::mObject[0x1c] = getInstance()::mObject[8];
    __cxa_guard_release(&getInstance()::mObject);
    __aeabi_atexit(getInstance()::mObject,~AutoConnectDroppedDevice,&DAT_0006b7c0);
  }
  return getInstance()::mObject;
}
