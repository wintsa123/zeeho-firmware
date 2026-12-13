// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_415995de
// 地址：0x415995de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415995de(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d834 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d834), iVar1 != 0)) {
    DAT_4178d838 = QListData::shared_null;
    DAT_4178d83c = 0xffffffff;
    __cxa_guard_release(&DAT_4178d834);
    __aeabi_atexit(&DAT_4178d838,0x4159a569,&DAT_4178cbf0);
  }
  return &DAT_4178d838;
}
