// 功能：功能未能确认；可见对 CsrBtAvrcpUtilFreeConfigReq、CsrBtAvrcpSdpGenerateServiceRecord 的调用。
// 名称：CsrBtAvrcpSdpRegisterSR
// 地址：0x16cccc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpSdpRegisterSR(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;

  iVar1 = *(int *)(param_1 + 0x28);
  local_1c = __stack_chk_guard;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(char *)(iVar1 + 0xc) == '\0') {
      if (*(char *)(iVar1 + 0x20) == '\0') {
        CsrBtAvrcpUtilFreeConfigReq(param_1 + 0x28);
        uVar2 = 0;
        goto LAB_0016cd22;
      }
      uVar2 = CsrBtAvrcpSdpGenerateServiceRecord(iVar1 + 0x20,&local_20,2,0);
      CsrBtCmSdsRegisterReqExtSend(CSR_BT_AVRCP_IFACEQUEUE,local_20,uVar2,0);
      *(undefined1 *)(param_1 + 0x2c) = 2;
      CsrBtAvrcpUtilFreeConfigReq(param_1 + 0x28);
    }
    else {
      uVar2 = CsrBtAvrcpSdpGenerateServiceRecord(iVar1 + 0xc,&local_20,1,0);
      CsrBtCmSdsRegisterReqExtSend(CSR_BT_AVRCP_IFACEQUEUE,local_20,uVar2,0);
      *(undefined1 *)(param_1 + 0x2c) = 1;
      CsrBtAvrcpUtilFreeRoleDetails(*(int *)(param_1 + 0x28) + 0xc);
    }
    uVar2 = 1;
  }
LAB_0016cd22:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
