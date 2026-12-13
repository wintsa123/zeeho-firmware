// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtGattFreeUpstreamMessageContents 的调用。
// 名称：CsrBtHoghDeinit
// 地址：0x2e82b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_22;
  undefined4 local_20;
  int local_1c;

  iVar2 = *param_1;
  local_22 = 0;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    if (local_22 == 0x131) {
      CsrBtGattFreeUpstreamMessageContents(0x131,local_20);
    }
    else if (local_22 == 0x139) {
      CsrBtHoghFreeDownstreamMessageContents(0x139,local_20);
    }
    else if (local_22 == 0x11e) {
      CsrBtSdPrivateFreeUpstreamMessageContents(0x11e,local_20);
    }
    CsrPmemFree(local_20);
  }
  CsrCmnListDeinit(iVar2 + 4);
  CsrPmemFree(iVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
