// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_414d5822
// 地址：0x414d5822
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414d5822(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d15c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d15c), iVar1 != 0)) {
    DAT_4178d160 = QArrayData::shared_null;
    DAT_4178d164 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d15c);
    __aeabi_atexit(&DAT_4178d160,0x414d6309,&DAT_4178cbf0);
  }
  return &DAT_4178d160;
}
