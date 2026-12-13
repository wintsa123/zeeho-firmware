// 功能：功能未能确认；可见对 DataMemoryBarrier、QString::fromLatin1_helper 的调用。
// 名称：FUN_0004020c
// 地址：0x4020c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004020c(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00059218 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00059218), iVar1 != 0)) {
    DAT_0005921c = QString::fromLatin1_helper("org.freedesktop.DBus",0x14);
    DAT_00059220 = 0xffffffff;
    __cxa_guard_release(&DAT_00059218);
    __aeabi_atexit(&DAT_0005921c,0x40309,&DAT_00058fcc);
  }
  return &DAT_0005921c;
}
