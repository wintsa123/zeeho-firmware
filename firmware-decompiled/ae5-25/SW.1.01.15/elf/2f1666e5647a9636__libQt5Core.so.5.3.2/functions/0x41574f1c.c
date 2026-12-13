// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_41574f1c
// 地址：0x41574f1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41574f1c(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d6dc << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d6dc), iVar1 != 0)) {
    FUN_41574ee0(&DAT_4178d6e0);
    DAT_4178d6fc = 0xffffffff;
    __cxa_guard_release(&DAT_4178d6dc);
    __aeabi_atexit(&DAT_4178d6e0,0x41574fb9,&DAT_4178cbf0);
  }
  return &DAT_4178d6e0;
}
