// 功能：实现 CsrBtSppConnectedStateSppCancelAcceptAudioReqHandler：处理相关业务逻辑；调用 CsrBtCmScoCancelReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateSppCancelAcceptAudioReqHandler
// 地址：0x1813c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppCancelAcceptAudioReqHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (1 < *(int *)(param_1 + 8) - 2U) {
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  CsrBtCmScoCancelReq_struct(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x28));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
