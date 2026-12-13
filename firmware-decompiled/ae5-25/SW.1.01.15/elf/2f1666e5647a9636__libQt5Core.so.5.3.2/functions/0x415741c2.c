// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_415741c2
// 地址：0x415741c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415741c2(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d6a8 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d6a8), iVar1 != 0)) {
    DAT_4178d6ac = QListData::shared_null;
    DAT_4178d6b0 = QListData::shared_null;
    DAT_4178d6b4 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d6a8);
    __aeabi_atexit(&DAT_4178d6ac,0x41574315,&DAT_4178cbf0);
  }
  return &DAT_4178d6ac;
}
