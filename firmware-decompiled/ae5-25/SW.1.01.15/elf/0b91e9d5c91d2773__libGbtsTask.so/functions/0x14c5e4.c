// 功能：功能未能确认；可见对 CsrBtHiddModeChangeIndSend、CsrBtCml2caModeChangeReq_struct 的调用。
// 名称：CsrBtHiddChangeModeConnectedHandler
// 地址：0x14c5e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddChangeModeConnectedHandler(int *param_1)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  sVar1 = *(short *)(*param_1 + 2);
  if (*(short *)((int)param_1 + 0x6e) == sVar1) {
    CsrBtHiddModeChangeIndSend(param_1,*(short *)((int)param_1 + 0x6e),0,0x19);
    return;
  }
  *(short *)(param_1 + 0x1c) = sVar1;
  if (sVar1 == 2) {
LAB_0014c63c:
    *(undefined1 *)((int)param_1 + 0x42) = 0;
    *(undefined1 *)((int)param_1 + 0x5e) = 0;
    CsrBtCml2caModeChangeReq_struct(param_1[0x12],*(undefined1 *)(*param_1 + 2),0);
  }
  else {
    if (sVar1 != 4) {
      if (sVar1 != 0) {
        if (iVar2 == __stack_chk_guard) {
          return;
        }
        goto LAB_0014c658;
      }
      goto LAB_0014c63c;
    }
    *(undefined1 *)(param_1 + 0x1e) = 3;
    CsrBtCml2caDisconnectReq_struct(param_1[0x19],0);
  }
  if (iVar2 == __stack_chk_guard) {
    CsrBtCmPutMessageDownstream();
    return;
  }
LAB_0014c658:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
