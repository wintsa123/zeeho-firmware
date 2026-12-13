// 功能：功能未能确认；可见对 CsrUartDrvStop 的调用。
// 名称：delay_close_bt_handle
// 地址：0x34210
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void delay_close_bt_handle(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_000341d0();
  FUN_00027d18(3);
  FUN_00021644("OK");
  CsrUartDrvStop(0);
  FUN_0001ff20(0);
  if (g_bBtInitFlag == '\0') {
    FUN_00027d18();
    is_waiting_start = 1;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    FUN_00027d18(0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
