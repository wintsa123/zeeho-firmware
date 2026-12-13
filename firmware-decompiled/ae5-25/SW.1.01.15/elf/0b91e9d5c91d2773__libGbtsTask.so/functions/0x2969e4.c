// 功能：功能未能确认；可见对 CsrMessageQueuePush 的调用。
// 名称：CsrBccmdReqHandler
// 地址：0x2969e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdReqHandler(int param_1)

{
  if (*(short *)(param_1 + 2) == 0x100) {
    FUN_0029681c(param_1,*(undefined4 *)(param_1 + 0xc));
    return;
  }
  CsrMessageQueuePush(param_1 + 8,0x601,*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
