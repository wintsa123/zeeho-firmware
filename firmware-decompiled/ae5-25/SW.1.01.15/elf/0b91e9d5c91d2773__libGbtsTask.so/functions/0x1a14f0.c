// 功能：功能未能确认；可见对 dm_sm_init_req_le_enc、CsrBtCmDmLocalQueueHandler 的调用。
// 名称：CsrBtCmSmSetDefaultSecLevelReqHandler
// 地址：0x1a14f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmSetDefaultSecLevelReqHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_sm_init_req_le_enc(8,0,*(undefined2 *)(*param_1 + 2),0,0,0,0,0,1,0x10,7,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
