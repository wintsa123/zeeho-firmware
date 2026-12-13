// 功能：功能未能确认；可见对 CsrBtAvrcpUtilFreeConfigReq、CsrBtAvrcpUtilGo2Idle 的调用。
// 名称：CsrBtAvrcpCmSdsUnregisterCfmHandler
// 地址：0x16b6a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCmSdsUnregisterCfmHandler(undefined2 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 6);
  if (*(int *)(iVar2 + 8) != 0xc0000) {
    CsrBtAvrcpUtilFreeConfigReq(param_1 + 0x14);
    CsrBtAvrcpUtilGo2Idle(param_1);
    if (iVar1 == __stack_chk_guard) {
      CsrBtAvrcpConfigCfmSend(*param_1,*(undefined2 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 10));
      return;
    }
    goto LAB_0016b744;
  }
  if (*(int *)(iVar2 + 4) == *(int *)(param_1 + 0x20)) {
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) || (*(char *)(iVar2 + 0x20) != '\0')) {
      iVar2 = CsrBtAvrcpSdpRegisterSR(param_1);
      if ((iVar2 != 0) || (*(char *)(param_1 + 0x16) == '\0')) goto LAB_0016b6ec;
      CsrBtAvrcpUtilGo2Idle(param_1);
    }
    else {
      CsrBtAvrcpUtilGo2Idle();
      CsrBtAvrcpUtilFreeConfigReq(param_1 + 0x14);
    }
    CsrBtAvrcpConfigCfmSend(*param_1,0x8000,0x11);
    *(undefined1 *)(param_1 + 0x16) = 0;
  }
LAB_0016b6ec:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0016b744:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
