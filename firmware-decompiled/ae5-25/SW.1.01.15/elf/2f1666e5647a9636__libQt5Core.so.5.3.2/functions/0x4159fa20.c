// 功能：功能未能确认；可见对 DataMemoryBarrier、QReadWriteLock::QReadWriteLock 的调用。
// 名称：FUN_4159fa20
// 地址：0x4159fa20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_4159fa20(void)

{
  undefined *puVar1;
  int iVar2;
  byte bVar3;

  if (DAT_4178d900 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    bVar3 = DAT_4178d904 & 1;
    if (((DAT_4178d904 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_4178d904), iVar2 != 0)) {
      QReadWriteLock::QReadWriteLock((QReadWriteLock *)&DAT_4178d8fc,bVar3);
      DAT_4178d900 = -1;
      __cxa_guard_release(&DAT_4178d904);
      __aeabi_atexit(&DAT_4178d8fc,&LAB_4159fabc_1,&DAT_4178cbf0);
      puVar1 = &DAT_4178d8fc;
    }
    else {
      puVar1 = &DAT_4178d8fc;
    }
  }
  return puVar1;
}
