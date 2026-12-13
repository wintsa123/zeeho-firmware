// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcpServerDestroyCfmSerFree
// 地址：0x2a04f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a0516) */

void CsrDhcpServerDestroyCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
