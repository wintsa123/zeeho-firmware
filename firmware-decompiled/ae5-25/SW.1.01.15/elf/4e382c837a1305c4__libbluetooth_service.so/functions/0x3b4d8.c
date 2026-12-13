// 功能：BtRemoveBond：读取 Instance。
// 名称：getInstance
// 地址：0x3b4d8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtRemoveBond::getInstance() */

undefined1 * spbt::BtRemoveBond::getInstance(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(byte)getInstance()::object;
  DataMemoryBarrier(0x1b);
  if ((((byte)getInstance()::object & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&getInstance()::object), iVar1 != 0)) {
    getInstance()::object[8] = (undefined1)(uVar2 & 1);
    getInstance()::object._0_4_ = &PTR_BTServiceCbk_000684a4;
    getInstance()::object._4_4_ = uVar2 & 1;
    __cxa_guard_release(&getInstance()::object);
  }
  return getInstance()::object;
}
