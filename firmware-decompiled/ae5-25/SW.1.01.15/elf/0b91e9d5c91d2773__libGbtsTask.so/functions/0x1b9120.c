// 功能：实现 CsrBtCmLeReadLocalSupportedFeaturesReqHandler：查询、读取或获取所需数据；调用 dm_hci_ulp_read_local_supported_features_req、CsrBtCmCallbackSendSimpleBlock、__stack_chk_fail，操作全局量 DAT_001b7f71，根据条件分支处理，读写参数对象字段。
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
