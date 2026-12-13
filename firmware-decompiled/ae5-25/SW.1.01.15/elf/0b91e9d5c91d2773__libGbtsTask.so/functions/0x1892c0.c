// 功能：功能未能确认；可见对 __android_log_print、CsrBtScLeUpdateLocalDbKeys 的调用。
// 名称：CsrBtScDmSmInitCfmNullS
// 地址：0x1892c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmInitCfmNullS(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  if (*(short *)(iVar3 + 0xe) == 0x20) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,
                          "HCI_WRITE_SECURE_CONNECTIONS_HOST_SUPPORT failed. Can\'t enter Security Mode 4 encryption mode"
                         );
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"sm_init_cfm status:0x%X",*(undefined2 *)(iVar3 + 0xe));
    }
  }
  CsrBtScLeUpdateLocalDbKeys(*(undefined4 *)(param_1 + 0x20));
  CsrBtCmScDmRegisterReq(2,3,1,0x900,0);
  CsrBtCmReadLocalBdAddrReq_struct(CSR_BT_SC_IFACEQUEUE);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmMsgTransport();
  return;
}
