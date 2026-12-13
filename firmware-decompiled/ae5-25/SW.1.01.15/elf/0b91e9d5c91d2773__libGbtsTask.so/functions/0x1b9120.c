// 功能：功能未能确认；可见对 dm_hci_ulp_read_local_supported_features_req、CsrBtCmCallbackSendSimpleBlock 的调用。
// 名称：CsrBtCmLeReadLocalSupportedFeaturesReqHandler
// 地址：0x1b9120
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeReadLocalSupportedFeaturesReqHandler(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_20;
  int local_1c;

  uVar1 = *param_1;
  local_1c = __stack_chk_guard;
  *param_1 = 0;
  dm_hci_ulp_read_local_supported_features_req(&local_20);
  CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x2203,uVar1,local_20,&DAT_001b7f71);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
