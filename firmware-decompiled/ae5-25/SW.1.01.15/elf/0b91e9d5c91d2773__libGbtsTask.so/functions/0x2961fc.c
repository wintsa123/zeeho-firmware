// 功能：功能未能确认；可见对 CsrMessageQueuePush 的调用。
// 名称：CsrHciSaveMessage
// 地址：0x2961fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciSaveMessage(int param_1)

{
  CsrMessageQueuePush(param_1 + 0x14,0x600,*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
