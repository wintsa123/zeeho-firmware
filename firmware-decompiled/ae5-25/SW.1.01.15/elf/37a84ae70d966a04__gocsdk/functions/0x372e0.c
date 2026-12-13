// 功能：功能未能确认；可见对 __android_log_print、CsrSchedTimerCancel 的调用。
// 名称：FUN_000372e0
// 地址：0x372e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000372e0(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_00088cf8,"cancel_autoconnect");
  }
  if (tid_auto_connect != 0) {
    CsrSchedTimerCancel(tid_auto_connect,0);
    tid_auto_connect = 0;
  }
  DAT_000c0774 = 0;
  DAT_000c0778 = 0;
  DAT_000c077c = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
