// 功能：功能未能确认；可见对 rfc_timer_cancel 的调用。
// 名称：FUN_0027f27c
// 地址：0x27f27c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027f27c(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  rfc_timer_cancel(param_1 + 0xc);
  rfc_timer_cancel(param_1 + 0x10);
  rfc_timer_cancel(param_1 + 0x18);
  rfc_timer_cancel(param_1 + 0x1c);
  rfc_timer_cancel(param_1 + 0x20);
  rfc_timer_cancel(param_1 + 0x24);
  rfc_timer_cancel(param_1 + 0x14);
  rfc_timer_cancel(param_1 + 0x28);
  rfc_timer_cancel(param_1 + 0x2c);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  rfc_timer_cancel(param_1 + 0x30);
  return;
}
