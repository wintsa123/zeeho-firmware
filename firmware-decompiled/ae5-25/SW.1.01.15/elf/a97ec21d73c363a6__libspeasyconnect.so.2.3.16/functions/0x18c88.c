// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_00018c88
// 地址：0x18c88
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined * FUN_00018c88(undefined4 param_1)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002d1d8 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002d1d8), iVar1 != 0)) {
    FUN_000186e4(&DAT_0002d1e0);
    __cxa_guard_release(&DAT_0002d1d8);
    __aeabi_atexit(&DAT_0002d1e0,FUN_0001894c + 1,&DAT_0002d188,FUN_0001894c + 1,param_1,
                   FUN_0001894c + 1);
  }
  if (DAT_0002d1dc == '\0') {
    DAT_0002d1dc = '\x01';
    FUN_00018980(&DAT_0002d1e0);
  }
  return &DAT_0002d1e0;
}
