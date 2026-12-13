// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_41ad555a
// 地址：0x41ad555a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ad555a(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_41bfa6ec < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfa6f0 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_41bfa6f0), iVar2 == 0)) {
      puVar1 = &DAT_41bfa6d4;
    }
    else {
      DAT_41bfa6d4 = &DAT_41bc3114;
      DAT_41bfa6d8 = &DAT_41bc30f0;
      DAT_41bfa6dc = &DAT_41bc30cc;
      DAT_41bfa6e0 = &DAT_41bc30a8;
      DAT_41bfa6e4 = &DAT_41bc3084;
      DAT_41bfa6e8 = &DAT_41bc3064;
      DAT_41bfa6ec = -1;
      __cxa_guard_release(&DAT_41bfa6f0);
      __aeabi_atexit(&DAT_41bfa6d4,0x41ad5a41,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfa6d4;
    }
  }
  return puVar1;
}
