// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtAvPfree
// 地址：0x1cbf50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001cbf72) */

void CsrBtAvPfree(void)

{
  CsrPmemFree();
  return;
}
