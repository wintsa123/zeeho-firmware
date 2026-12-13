// 功能：AutoConnectDevice：读取 Instance。
// 名称：getInstance
// 地址：0x3b24c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::getInstance() */

undefined1 * spbt::AutoConnectDevice::getInstance(void)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = (byte)getInstance()::mObject & 1;
  if ((((byte)getInstance()::mObject & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&getInstance()::mObject), iVar1 != 0)) {
    getInstance()::mObject._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    getInstance()::mObject._16_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    getInstance()::mObject._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    getInstance()::mObject._0_4_ = &PTR_BTServiceCbk_00068594;
    getInstance()::mObject._8_4_ = 0;
    getInstance()::mObject._52_2_ = SUB42(uVar2,0);
    getInstance()::mObject._24_4_ = 0;
    getInstance()::mObject._32_4_ = 0;
    getInstance()::mObject._40_4_ = 0;
    getInstance()::mObject._4_4_ = uVar2;
    getInstance()::mObject._28_4_ = getInstance()::mObject._12_4_;
    getInstance()::mObject._36_4_ = getInstance()::mObject._12_4_;
    getInstance()::mObject._44_4_ = getInstance()::mObject._12_4_;
    getInstance()::mObject._48_4_ = uVar2;
    getInstance()::mObject._56_4_ = uVar2;
    getInstance()::mObject._60_4_ = uVar2;
    getInstance()::mObject._64_4_ = uVar2;
    __cxa_guard_release(&getInstance()::mObject);
    __aeabi_atexit(getInstance()::mObject,~AutoConnectDevice,&DAT_0006b7c0);
  }
  return getInstance()::mObject;
}
