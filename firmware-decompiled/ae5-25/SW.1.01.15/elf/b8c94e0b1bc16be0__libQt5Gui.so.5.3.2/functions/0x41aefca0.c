// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_41aefca0
// 地址：0x41aefca0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41aefca0(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_41bfa9a0 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfaaa8 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_41bfaaa8), iVar2 == 0)) {
      puVar1 = &DAT_41bfa9a4;
    }
    else {
      FUN_41aefc32(&DAT_41bfa9a4);
      DAT_41bfa9a0 = -1;
      __cxa_guard_release(&DAT_41bfaaa8);
      __aeabi_atexit(&DAT_41bfa9a4,&LAB_41aef228_1,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfa9a4;
    }
  }
  return puVar1;
}
