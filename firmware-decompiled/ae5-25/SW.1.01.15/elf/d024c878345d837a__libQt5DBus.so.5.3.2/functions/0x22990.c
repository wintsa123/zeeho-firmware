// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：sessionBus
// 地址：0x22990
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::sessionBus() */

QDBusConnection * __thiscall QDBusConnection::sessionBus(QDBusConnection *this)

{
  int iVar1;
  QDBusConnection *pQVar2;
  byte bVar3;

  if (DAT_00058ffc < -1) {
    pQVar2 = (QDBusConnection *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    bVar3 = DAT_00059018 & 1;
    if (((DAT_00059018 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00059018), iVar1 != 0)) {
      FUN_000230cc(&DAT_00059010,bVar3,"qt_default_session_bus");
      DAT_00058ffc = -1;
      __cxa_guard_release(&DAT_00059018);
      __aeabi_atexit(&DAT_00059010,0x2273b,&DAT_00058fcc);
      pQVar2 = (QDBusConnection *)&DAT_00059010;
    }
    else {
      pQVar2 = (QDBusConnection *)&DAT_00059010;
    }
  }
  QDBusConnection(this,pQVar2);
  return this;
}
