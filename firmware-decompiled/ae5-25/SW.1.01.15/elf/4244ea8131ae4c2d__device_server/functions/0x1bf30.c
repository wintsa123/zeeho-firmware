// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_0001bf30
// 地址：0x1bf30
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001bf30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = DAT_0004361c & 1;
  if (((DAT_0004361c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0004361c), iVar1 != 0)) {
    DAT_00043620 = 1;
    DAT_00043630 = &DAT_00043628;
    DAT_00043634 = &DAT_00043628;
    DAT_00043628 = uVar2;
    DAT_0004362c = uVar2;
    DAT_00043638 = uVar2;
    __cxa_guard_release(&DAT_0004361c);
    __aeabi_atexit(&DAT_00043620,FUN_0001d872 + 1,&DAT_00043584,FUN_0001d872 + 1,param_1,
                   FUN_0001d872 + 1,param_3);
  }
  return &DAT_00043620;
}
