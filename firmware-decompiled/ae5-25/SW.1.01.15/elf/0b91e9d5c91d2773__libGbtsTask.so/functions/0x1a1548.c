// 功能：功能未能确认；可见对 dm_sm_unregister_req、CsrBtCmDmLocalQueueHandler 的调用。
// 名称：CsrBtCmSmUnRegisterReqHandler
// 地址：0x1a1548
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmUnRegisterReqHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_sm_unregister_req
            (CSR_BT_CM_IFACEQUEUE,0,*(undefined2 *)(*param_1 + 2),*(undefined2 *)(*param_1 + 4),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
