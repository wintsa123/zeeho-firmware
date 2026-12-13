// 功能：功能未能确认；可见对 CsrBtUtilSdpRfcInit 的调用。
// 名称：CsrBtUtilSdpRfcConInit
// 地址：0x28f3f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpRfcConInit(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtUtilSdpRfcInit();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
