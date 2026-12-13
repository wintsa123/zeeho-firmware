// 功能：功能未能确认；可见对 timer_cancel、CsrPmemFree 的调用。
// 名称：FUN_00259f74
// 地址：0x259f74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259f74(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    timer_cancel(puVar2 + 1);
    CsrPmemFree(*puVar2);
    CsrPmemFree(puVar2);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
