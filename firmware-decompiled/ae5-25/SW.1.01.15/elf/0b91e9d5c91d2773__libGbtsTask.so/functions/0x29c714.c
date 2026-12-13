// 功能：释放内存（CsrPmemFree）。
// 名称：CsrAppPfree
// 地址：0x29c714
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029c736) */

void CsrAppPfree(void)

{
  CsrPmemFree();
  return;
}
