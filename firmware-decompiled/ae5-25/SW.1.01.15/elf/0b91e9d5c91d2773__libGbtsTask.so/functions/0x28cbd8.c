// 功能：功能未能确认；可见对 CsrBtUtilSdrGetServiceUuid32AndResult 的调用。
// 名称：CsrBtUtilSdrGetServiceUuid32
// 地址：0x28cbd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetServiceUuid32(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtUtilSdrGetServiceUuid32AndResult();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
