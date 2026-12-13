// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtAttPfree
// 地址：0x1be2e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001be30a) */

void CsrBtAttPfree(void)

{
  CsrPmemFree();
  return;
}
