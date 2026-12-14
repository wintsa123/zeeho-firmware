// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QReadWriteLock::QReadWriteLock、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_00059130、DAT_00059144，根据条件分支处理，返回处理结果。
// 名称：FUN_0003ad0c
// 地址：0x3ad0c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_0003ad0c(void)

{
  undefined *puVar1;
  int iVar2;
  byte bVar3;

  if (DAT_00059130 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    bVar3 = DAT_00059144 & 1;
    if (((DAT_00059144 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00059144), iVar2 != 0)) {
      QReadWriteLock::QReadWriteLock((QReadWriteLock *)&DAT_00059140,bVar3);
      DAT_00059130 = -1;
      __cxa_guard_release(&DAT_00059144);
      __aeabi_atexit(&DAT_00059140,0x3a9b9,&DAT_00058fcc);
      puVar1 = &DAT_00059140;
    }
    else {
      puVar1 = &DAT_00059140;
    }
  }
  return puVar1;
}
