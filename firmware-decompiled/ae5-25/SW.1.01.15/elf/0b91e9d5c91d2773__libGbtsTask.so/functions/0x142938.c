// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtSppFreeUpstreamMessageContents 的调用。
// 名称：CsrBtSppAppDeinit
// 地址：0x142938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppDeinit(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  short local_2a;
  undefined4 local_28;
  int local_24;

  piVar2 = (int *)*param_1;
  local_2a = 0;
  local_24 = __stack_chk_guard;
  local_28 = 0;
  while (iVar1 = CsrSchedMessageGet(&local_2a,&local_28), iVar1 != 0) {
    if (local_2a == 0x10b) {
      CsrBtSppFreeUpstreamMessageContents(0x10b,local_28);
    }
    CsrPmemFree(local_28);
  }
  if (piVar2[0xf] != 0) {
    CsrPmemFree();
    piVar2[0xf] = 0;
  }
  if (*piVar2 != 0) {
    CsrPmemFree();
    *piVar2 = 0;
  }
  CsrPmemFree(piVar2[2]);
  CsrPmemFree(piVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
