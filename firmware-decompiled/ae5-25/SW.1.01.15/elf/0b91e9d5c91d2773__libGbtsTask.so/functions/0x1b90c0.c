// 功能：实现 CsrBtCmLeReadRemoteUsedFeaturesReqHandler：查询、读取或获取所需数据；调用 dm_hci_ulp_read_remote_used_features_req、CsrBtCmCallbackSendSimpleBlock、__stack_chk_fail，操作全局量 DAT_001b7eed，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLeReadRemoteUsedFeaturesReqHandler
// 地址：0x1b90c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeReadRemoteUsedFeaturesReqHandler(int *param_1)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;

  iVar1 = *param_1;
  local_1c = __stack_chk_guard;
  *param_1 = 0;
  dm_hci_ulp_read_remote_used_features_req(iVar1 + 4,&local_20);
  CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x2016,iVar1,local_20,&DAT_001b7eed);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
