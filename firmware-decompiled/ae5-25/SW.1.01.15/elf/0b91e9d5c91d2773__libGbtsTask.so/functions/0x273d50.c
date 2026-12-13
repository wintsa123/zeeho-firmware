// 功能：功能未能确认；可见对 timer_cancel、CsrMblkDestroy 的调用。
// 名称：FUN_00273d50
// 地址：0x273d50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00273d50(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  timer_cancel(param_1 + 0xc);
  CsrMblkDestroy(*(undefined4 *)(param_1 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
