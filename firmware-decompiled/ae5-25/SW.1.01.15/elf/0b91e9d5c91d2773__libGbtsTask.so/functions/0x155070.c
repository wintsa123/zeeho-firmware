// 功能：将调用转交给 ObexUtilCliDisconnect。
// 名称：CsrBtMapcCancelConnectReqHandler
// 地址：0x155070
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00155096) */

void CsrBtMapcCancelConnectReqHandler(int param_1)

{
  ObexUtilCliDisconnect(*(undefined4 *)(param_1 + 0x28),1);
  return;
}
