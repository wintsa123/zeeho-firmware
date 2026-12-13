// 功能：功能未能确认；可见对 dm_hci_ulp_test_end_req、CsrBtCmCallbackSendSimpleBlock 的调用。
// 名称：CsrBtCmLeTestEndReqHandler
// 地址：0x1b8e80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeTestEndReqHandler(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_20;
  int local_1c;

  uVar1 = *param_1;
  local_1c = __stack_chk_guard;
  *param_1 = 0;
  dm_hci_ulp_test_end_req(&local_20);
  CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x221f,uVar1,local_20,&DAT_001b79dd);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
