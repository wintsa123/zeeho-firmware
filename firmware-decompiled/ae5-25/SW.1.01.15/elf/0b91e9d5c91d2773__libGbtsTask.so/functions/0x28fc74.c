// 功能：功能未能确认；可见对 CsrBtSdcGetTextStringDirect 的调用。
// 名称：CsrBtSdcGetServiceName
// 地址：0x28fc74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcGetServiceName(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtSdcGetTextStringDirect();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
