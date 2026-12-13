// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtGattFreeUpstreamMessageContents 的调用。
// 名称：CsrBtRsccAppDeinit
// 地址：0x2cd768
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRsccAppDeinit(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short local_22;
  undefined4 local_20;
  int local_1c;

  uVar2 = *param_1;
  local_1c = __stack_chk_guard;
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    if (local_22 == 0x131) {
      CsrBtGattFreeUpstreamMessageContents(0x131,local_20);
    }
    CsrPmemFree(local_20);
  }
  CsrPmemFree(uVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
