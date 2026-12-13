// 功能：功能未能确认；可见对 timer_cancel、CsrPmemFree 的调用。
// 名称：rfc_timer_cancel
// 地址：0x2811a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_timer_cancel(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*param_1 != 0) {
    timer_cancel(*param_1 + 0x10);
    CsrPmemFree(*param_1);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
