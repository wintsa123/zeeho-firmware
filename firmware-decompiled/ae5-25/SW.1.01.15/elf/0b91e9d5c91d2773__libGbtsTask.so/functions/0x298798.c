// 功能：实现 CsrAmFreeOperationMessage：输出日志或调试信息；调用 CsrAmFreeDownstreamMessageContents、CsrPmemFree，根据条件分支处理，读写参数对象字段。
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
