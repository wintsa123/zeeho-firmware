// 功能：实现 CsrBtCmSmAuthenticateReqHandler：处理相关业务逻辑；调用 dm_sm_authenticate_req、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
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
