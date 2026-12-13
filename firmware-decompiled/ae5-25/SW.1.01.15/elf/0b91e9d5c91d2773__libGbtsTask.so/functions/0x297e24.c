// 功能：功能未能确认；可见对 CsrMessageQueuePush 的调用。
// 名称：CsrAmSaveMessage
// 地址：0x297e24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmSaveMessage(int param_1)

{
  CsrMessageQueuePush(param_1 + 0x18,*(undefined2 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}
