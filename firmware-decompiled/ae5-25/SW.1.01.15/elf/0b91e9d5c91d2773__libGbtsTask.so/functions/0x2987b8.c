// 功能：实现 CsrAmFreeOperationMessageAndQueuedMessages：输出日志或调试信息；调用 CsrAmFreeOperationMessage、CsrMessageQueuePop，包含循环遍历，读写参数对象字段。
// 名称：CsrAmFreeOperationMessageAndQueuedMessages
// 地址：0x2987b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFreeOperationMessageAndQueuedMessages(int param_1)

{
  undefined2 local_a;

  local_a = 0;
  while ((*(int *)(param_1 + 0x18) != 0 || (*(int *)(param_1 + 0xc) != 0))) {
    CsrAmFreeOperationMessage(param_1);
    CsrMessageQueuePop(param_1 + 0x18,&local_a,param_1 + 0xc);
  }
  return;
}
