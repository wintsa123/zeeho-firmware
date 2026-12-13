// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrHciFreeDownstreamMessageContents 的调用。
// 名称：CsrHciDiscardSavedMessages
// 地址：0x296240
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciDiscardSavedMessages(int param_1)

{
  int iVar1;
  undefined1 auStack_e [2];
  undefined4 local_c;

  while (iVar1 = CsrMessageQueuePop(param_1 + 0x14,auStack_e,&local_c), iVar1 != 0) {
    CsrHciFreeDownstreamMessageContents(0x600,local_c);
    CsrPmemFree(local_c);
  }
  return;
}
