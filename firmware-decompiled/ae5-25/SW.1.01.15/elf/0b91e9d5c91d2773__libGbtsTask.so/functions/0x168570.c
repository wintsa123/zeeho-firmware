// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtAvStreamDataReqFree
// 地址：0x168570
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00168598) */

void CsrBtAvStreamDataReqFree(int param_1)

{
  CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0x774) + 8));
  return;
}
