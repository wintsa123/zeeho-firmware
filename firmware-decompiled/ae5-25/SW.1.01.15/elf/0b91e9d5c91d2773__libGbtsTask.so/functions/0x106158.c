// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtBslFreeUpstreamMessageContents 的调用。
// 名称：CsrBtPanAppDeinit
// 地址：0x106158
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPanAppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_22;
  undefined4 local_20;
  int local_1c;

  iVar2 = *param_1;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  local_20 = 0;
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    if (local_22 == 0x112) {
      CsrBtBslFreeUpstreamMessageContents(0x112,local_20);
    }
    CsrPmemFree(local_20);
  }
  CsrPmemFree(*(undefined4 *)(iVar2 + 4));
  CsrPmemFree(iVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
