// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtBslPfree
// 地址：0x1d20b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001d20da) */

void CsrBtBslPfree(void)

{
  CsrPmemFree();
  return;
}
