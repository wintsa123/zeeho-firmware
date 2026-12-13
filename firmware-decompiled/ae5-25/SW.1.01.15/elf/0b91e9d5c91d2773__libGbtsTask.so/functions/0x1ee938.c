// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtDhcpPfree
// 地址：0x1ee938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001ee95a) */

void CsrBtDhcpPfree(void)

{
  CsrPmemFree();
  return;
}
