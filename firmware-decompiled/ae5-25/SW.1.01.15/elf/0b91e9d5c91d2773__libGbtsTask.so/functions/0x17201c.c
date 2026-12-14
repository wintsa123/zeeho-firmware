// 功能：实现 CsrBtAvrcpCtPendingMsgTimeout：执行同步、等待或加解锁操作；调用 block、CsrBtAvrcpCtCompletePendingMsg，读写参数对象字段。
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
