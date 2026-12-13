// 功能：功能未能确认；可见对 dm_sm_register_req、CsrBtCmDmLocalQueueHandler 的调用。
// 名称：CsrBtCmSmRegisterReqHandler
// 地址：0x1a171c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmRegisterReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  dm_sm_register_req(CSR_BT_CM_IFACEQUEUE,0,*(undefined2 *)(iVar2 + 2),*(undefined2 *)(iVar2 + 4),
                     *(undefined1 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 8),
                     *(undefined2 *)(iVar2 + 10),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
