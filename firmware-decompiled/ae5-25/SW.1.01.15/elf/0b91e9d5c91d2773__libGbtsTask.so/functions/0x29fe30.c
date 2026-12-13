// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcpServerStopCfmSerFree
// 地址：0x29fe30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029fe52) */

void CsrDhcpServerStopCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
