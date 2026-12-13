// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtHiddPfree
// 地址：0x221cd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00221cfa) */

void CsrBtHiddPfree(void)

{
  CsrPmemFree();
  return;
}
