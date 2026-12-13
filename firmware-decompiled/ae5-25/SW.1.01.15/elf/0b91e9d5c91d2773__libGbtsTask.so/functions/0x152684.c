// 功能：将调用转交给 ObexUtilCliDisconnect。
// 名称：CsrBtPacDisconnectReqHandler
// 地址：0x152684
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001526b0) */

void CsrBtPacDisconnectReqHandler(int param_1,int param_2)

{
  ObexUtilCliDisconnect(*(undefined4 *)(param_1 + 4),*(char *)(param_2 + 2) == '\0');
  return;
}
