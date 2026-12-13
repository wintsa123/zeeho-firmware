// 功能：功能未能确认；可见对 CsrAmInitCfmSend、CsrAmFreeDownstreamMessageContents 的调用。
// 名称：CsrAmInitReqBusyHandler
// 地址：0x297e7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmInitReqBusyHandler(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if ((*(ushort *)(param_1 + 0x12) < 7) || (*(ushort *)(param_1 + 0x14) < 0x1761)) {
    CsrAmInitCfmSend(param_1,*(undefined2 *)(iVar1 + 2),1);
  }
  else {
    CsrAmInitCfmSend(param_1,*(undefined2 *)(iVar1 + 2),0);
  }
  CsrAmFreeDownstreamMessageContents(0x60c,iVar1);
  return;
}
