// 功能：功能未能确认；可见对 CsrCmnListDeinit、CsrSchedMessageGet 的调用。
// 名称：CsrBtLeBrowserAppDeinit
// 地址：0x2c4820
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_22;
  undefined4 local_20;
  int local_1c;

  iVar2 = *param_1;
  local_1c = __stack_chk_guard;
  CsrCmnListDeinit(*(undefined4 *)(iVar2 + 0x38));
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    if (local_22 == 0x131) {
      CsrBtGattFreeUpstreamMessageContents(0x131,local_20);
    }
    CsrPmemFree(local_20);
  }
  CsrPmemFree(*(undefined4 *)(iVar2 + 0x38));
  CsrPmemFree(iVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
