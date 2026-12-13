// 功能：功能未能确认；可见对 CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtAvSignallingLowPowerHandler
// 地址：0x162b00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSignallingLowPowerHandler(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = param_1 * 0x38 + param_2;
  if ((((*(int *)(iVar2 + 0x70c) == 0) ||
       (*(undefined4 *)(iVar2 + 0x70c) = 0, *(char *)(iVar2 + 0x724) == '\x02')) ||
      (*(int *)(iVar2 + 0x6f8) != 3)) || (*(char *)(param_2 + 0x798) == '\0')) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar2 + 0x714),2);
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
