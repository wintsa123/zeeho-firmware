// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtUdpPfree
// 地址：0x2537d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002537f2) */

void CsrBtUdpPfree(void)

{
  CsrPmemFree();
  return;
}
