// 功能：功能未能确认；可见对 CsrBtAvrcpSdpRegisterSR、CsrBtAvrcpConfigCfmSend 的调用。
// 名称：CsrBtAvrcpCmSdsRegisterCfmHandler
// 地址：0x16b618
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCmSdsRegisterCfmHandler(undefined2 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 6);
  if (*(int *)(iVar2 + 8) == 0xc0000) {
    if (*(char *)(param_1 + 0x16) == '\x02') {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 4);
    }
    iVar2 = CsrBtAvrcpSdpRegisterSR();
    if ((iVar2 != 0) || (*(char *)(param_1 + 0x16) == '\0')) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_0016b696;
    }
    CsrBtAvrcpConfigCfmSend(*param_1,0x8000,0x11);
    iVar2 = __stack_chk_guard;
    *(undefined1 *)(param_1 + 0x16) = 0;
  }
  else {
    CsrBtAvrcpUtilFreeConfigReq(param_1 + 0x14);
    CsrBtAvrcpConfigCfmSend(*param_1,*(undefined2 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 10));
    iVar2 = __stack_chk_guard;
  }
  if (iVar1 == iVar2) {
    CsrBtAvrcpUtilGo2Idle(param_1);
    return;
  }
LAB_0016b696:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
