// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtAvrcpUtilPendingDataRemoveCB
// 地址：0x16d520
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0016d544) */

void CsrBtAvrcpUtilPendingDataRemoveCB(int param_1)

{
  CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
  return;
}
