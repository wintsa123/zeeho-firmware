// 功能：实现 CsrAmSaveMessage：输出日志或调试信息；调用 CsrMessageQueuePush，读写参数对象字段。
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
