// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcpServerStartCfmSerFree
// 地址：0x29fcd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029fcf2) */

void CsrDhcpServerStartCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
