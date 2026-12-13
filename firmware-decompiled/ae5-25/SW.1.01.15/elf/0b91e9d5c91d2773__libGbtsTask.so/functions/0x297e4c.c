// 功能：功能未能确认；可见对 CsrAmInitCfmSend、CsrAmFreeOperationMessage 的调用。
// 名称：CsrAmInitReqHandler
// 地址：0x297e4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmInitReqHandler(int param_1)

{
  if ((*(ushort *)(param_1 + 0x12) < 7) || (*(ushort *)(param_1 + 0x14) < 0x1761)) {
    CsrAmInitCfmSend(param_1,*(undefined2 *)(*(int *)(param_1 + 0xc) + 2),1);
  }
  else {
    CsrAmInitCfmSend(param_1,*(undefined2 *)(*(int *)(param_1 + 0xc) + 2),0);
  }
  CsrAmFreeOperationMessage(param_1);
  return;
}
