// 功能：功能未能确认；可见对 dm_sm_authenticate_req、CsrBtCmDmLocalQueueHandler 的调用。
// 名称：CsrBtCmSmAuthenticateReqHandler
// 地址：0x1a1424
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmAuthenticateReqHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_sm_authenticate_req(*param_1 + 4,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
