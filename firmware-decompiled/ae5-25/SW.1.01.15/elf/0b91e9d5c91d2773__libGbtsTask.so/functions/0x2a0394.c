// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcpServerLeasesGetReqSerFree
// 地址：0x2a0394
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a03b6) */

void CsrDhcpServerLeasesGetReqSerFree(void)

{
  CsrPmemFree();
  return;
}
