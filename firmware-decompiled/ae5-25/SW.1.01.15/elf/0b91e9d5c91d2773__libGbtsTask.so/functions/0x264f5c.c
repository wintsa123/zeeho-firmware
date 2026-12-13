// 功能：功能未能确认；可见对 timer_cancel、CsrPmemFree 的调用。
// 名称：FUN_00264f5c
// 地址：0x264f5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264f5c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)*param_1;
  timer_cancel(puVar2 + 8);
  timer_cancel(puVar2 + 9);
  *param_1 = *puVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(puVar2);
  return;
}
