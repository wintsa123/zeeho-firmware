// 功能：功能未能确认；可见对 CsrBtAvrcpCtCompletePendingMsg 的调用。
// 名称：CsrBtAvrcpCtPendingMsgTimeout
// 地址：0x17201c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00172044) */

void CsrBtAvrcpCtPendingMsgTimeout(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xc) = 0;
  CsrBtAvrcpCtCompletePendingMsg(param_2);
  return;
}
