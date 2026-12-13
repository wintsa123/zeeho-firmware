// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtSppNotConnectedSppDataReqHandler
// 地址：0x182708
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018272e) */

void CsrBtSppNotConnectedSppDataReqHandler(int param_1)

{
  CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 8));
  return;
}
