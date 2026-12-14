// 功能：实现 CsrBtAppTaskInitBt：初始化、分配或创建对象并建立所需关联；调用 CsrSchedRegisterTask、__stack_chk_fail，使用字符串 "CSR_BT_DM"，根据条件分支处理。
// 名称：CsrBtAppTaskInitBt
// 地址：0x13e090
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAppTaskInitBt(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrSchedRegisterTask
            (&DM_IFACEQUEUE,CsrBtDmInit,CsrBtDmDeinit,CsrBtDmHandler,"CSR_BT_DM",param_1,0);
  CsrSchedRegisterTask
            (&DM_HCI_IFACEQUEUE,CsrBtDmHciInit,CsrBtDmHciDeinit,CsrBtDmHciHandler,"CSR_BT_DM_HCI",
             param_1,0);
  CsrSchedRegisterTask
            (&L2CAP_IFACEQUEUE,L2CAP_Init,L2CAP_Deinit,L2CAP_InterfaceHandler,"CSR_BT_L2CAP",param_1
             ,0);
  CsrSchedRegisterTask
            (&RFCOMM_IFACEQUEUE,rfc_init,rfc_deinit,rfc_iface_handler,"CSR_BT_RFCOMM",param_1,0);
  CsrSchedRegisterTask
            (&SDP_L2CAP_IFACEQUEUE,0,sdp_l2cap_deinit,sdp_l2cap_handler,"CSR_BT_SDP_L2CAP",param_1,0
            );
  CsrSchedRegisterTask
            (&SDP_IFACEQUEUE,init_sdp,deinit_sdp_sda,sdp_sda_handler,"CSR_BT_SDP",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_CM_IFACEQUEUE,CsrBtCmInit,CsrBtCmDeinit,CsrBtCmHandler,"CSR_BT_CM",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_SC_IFACEQUEUE,CsrBtScInit,CsrBtScDeinit,CsrBtScHandler,"CSR_BT_SC",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_SD_IFACEQUEUE,CsrBtSdInit,CsrBtSdDeinit,CsrBtSdHandler,"CSR_BT_SD",param_1,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
