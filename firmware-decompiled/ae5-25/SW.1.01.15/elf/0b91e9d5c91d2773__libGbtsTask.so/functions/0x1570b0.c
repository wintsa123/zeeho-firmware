// 功能：将调用转交给 ObexUtilCliDisconnect。
// 名称：CsrBtOpcCancelConnectReqHandler
// 地址：0x1570b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001570d6) */

void CsrBtOpcCancelConnectReqHandler(int param_1)

{
  ObexUtilCliDisconnect(*(undefined4 *)(param_1 + 0xc),1);
  return;
}
