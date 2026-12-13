// 功能：功能未能确认；可见对 CsrCmnListElementRemove 的调用。
// 名称：CsrBtGattConnFsmParamFailed
// 地址：0x2d6adc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmParamFailed(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrCmnListElementRemove(*param_1 + 0x40);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
