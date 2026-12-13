// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcpServerDestroyReqSerFree
// 地址：0x29f868
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029f88a) */

void CsrDhcpServerDestroyReqSerFree(void)

{
  CsrPmemFree();
  return;
}
