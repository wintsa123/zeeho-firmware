// 功能：功能未能确认；可见对 CsrAmFreeDownstreamMessageContents、CsrPmemFree 的调用。
// 名称：CsrAmFreeOperationMessage
// 地址：0x298798
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFreeOperationMessage(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  CsrAmFreeDownstreamMessageContents(0x60c);
  CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
