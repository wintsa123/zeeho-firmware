// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcpServerRogueIpAddressIndSerFree
// 地址：0x29ff94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029ffb6) */

void CsrDhcpServerRogueIpAddressIndSerFree(void)

{
  CsrPmemFree();
  return;
}
