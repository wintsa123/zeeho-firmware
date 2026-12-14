// 功能：实现 CsrBtCmDmSyncRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmCallbackUnblock、CsrBtCmStartInquiry、sds_config_req、sdc_config_req、CsrBtCmPropgateEvent，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmDmSyncRegisterCfmHandler
// 地址：0x1a21f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSyncRegisterCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = __stack_chk_guard;
  CsrBtCmCallbackUnblock();
  if ((*(int *)(param_1 + 0x24) == 2) && (*(int *)(param_1 + 0x28) == 0)) {
    CsrBtCmStartInquiry(param_1);
  }
  if (*(char *)(param_1 + 4) == '\0') {
    sds_config_req(CSR_BT_CM_IFACEQUEUE,0x3fd,0);
    sdc_config_req(CSR_BT_CM_IFACEQUEUE,0x3fd,0);
  }
  CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateBlueCoreInitializedEvents,1,0,0,0);
  CsrBtCmDmLocalQueueHandler();
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmDmSyncRegisterCfmHandler",0x81);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}
