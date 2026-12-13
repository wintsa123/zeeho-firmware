// 功能：功能未能确认；可见对 DataMemoryBarrier、QReadWriteLock::QReadWriteLock 的调用。
// 名称：FUN_0001f770
// 地址：0x1f770
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f770(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_0003d6f8 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar3 = (uint)DAT_0003d6fc;
    DataMemoryBarrier(0x1b);
    if (((DAT_0003d6fc & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0003d6fc), iVar2 != 0)) {
      DAT_0003d6f0 = &QHashData::shared_null;
      DAT_0003d6f4 = uVar3 & 1;
      QReadWriteLock::QReadWriteLock((QReadWriteLock *)&DAT_0003d6f4,uVar3 & 1);
      DAT_0003d6f8 = -1;
      __cxa_guard_release(&DAT_0003d6fc);
      __aeabi_atexit(&DAT_0003d6f0,0x1fc7d,&DAT_0003d6b4);
      puVar1 = &DAT_0003d6f0;
    }
    else {
      puVar1 = &DAT_0003d6f0;
    }
  }
  return puVar1;
}
