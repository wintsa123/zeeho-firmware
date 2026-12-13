// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtHoghFreeUpstreamMessageContents 的调用。
// 名称：CsrBtHoghAppDeinit
// 地址：0x2e6834
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghAppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_2a;
  undefined4 local_28;
  int local_24;

  iVar2 = *param_1;
  local_24 = __stack_chk_guard;
  while (iVar1 = CsrSchedMessageGet(&local_2a,&local_28), iVar1 != 0) {
    if (local_2a == 0x139) {
      CsrBtHoghFreeUpstreamMessageContents(0x139,local_28);
    }
    CsrPmemFree(local_28);
  }
  CsrCmnListDeinit(iVar2 + 0x14);
  CsrPmemFree(iVar2);
  g_blehid_appInst = 0;
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
