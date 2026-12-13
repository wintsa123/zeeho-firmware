// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcpServerLeasesSetCfmSerFree
// 地址：0x2a0654
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a0676) */

void CsrDhcpServerLeasesSetCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
