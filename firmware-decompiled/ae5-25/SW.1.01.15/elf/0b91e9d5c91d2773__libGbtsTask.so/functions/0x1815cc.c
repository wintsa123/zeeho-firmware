// 功能：功能未能确认；可见对 CsrBtCmDataReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtSppConnectedStateSppDataReqHandler
// 地址：0x1815cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppDataReqHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmDataReq_struct
            (*(undefined4 *)(param_1 + 0x28),*(undefined2 *)(*(int *)(param_1 + 0x4c) + 4),
             *(undefined4 *)(*(int *)(param_1 + 0x4c) + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
