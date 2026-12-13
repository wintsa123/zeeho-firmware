// 功能：Api_VeData：读取 Instance。
// 名称：getInstance
// 地址：0x1fc2c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::getInstance() */

undefined * Api_VeData::getInstance(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)DAT_00036510;
  DataMemoryBarrier(0x1b);
  if (((DAT_00036510 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    Api_VeData((Api_VeData *)&DAT_00036518,(QObject *)(uVar2 & 1));
    __cxa_guard_release(&DAT_00036510);
    __aeabi_atexit(&DAT_00036518,~Api_VeData,&DAT_000364b8);
  }
  return &DAT_00036518;
}
