// 功能：功能未能确认；可见对 __android_log_print、CsrPmemFree 的调用。
// 名称：delay_send_hidcommand
// 地址：0x2f138
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void delay_send_hidcommand(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","%s %s","delay_send_hidcommand",param_2);
  }
  DAT_000c0604 = 0;
  FUN_0002f070(param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_2);
  return;
}
