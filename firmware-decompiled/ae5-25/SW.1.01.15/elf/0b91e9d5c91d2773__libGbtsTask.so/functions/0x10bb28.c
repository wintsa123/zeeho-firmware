// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtAppAvrcpResetRxPayload
// 地址：0x10bb28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAppAvrcpResetRxPayload(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != (undefined4 *)0x0 && param_2 != (undefined2 *)0x0) {
    CsrPmemFree(*param_1);
    *param_1 = 0;
    *param_2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
