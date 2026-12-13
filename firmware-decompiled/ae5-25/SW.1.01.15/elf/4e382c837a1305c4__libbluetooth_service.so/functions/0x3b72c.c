// 功能：BtPhoneCallStatus：读取 Instance。
// 名称：getInstance
// 地址：0x3b72c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtPhoneCallStatus::getInstance() */

undefined8 * spbt::BtPhoneCallStatus::getInstance(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(byte)getInstance()::Instance;
  DataMemoryBarrier(0x1b);
  if ((((byte)getInstance()::Instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&getInstance()::Instance), iVar1 != 0)) {
    getInstance()::Instance._0_4_ = &PTR_BTServiceCbk_00067be4;
    getInstance()::Instance._4_4_ = uVar2 & 1;
    __cxa_guard_release(&getInstance()::Instance);
  }
  return &getInstance()::Instance;
}
