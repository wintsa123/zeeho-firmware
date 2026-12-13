// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDhcp_serverPfree
// 地址：0x29f484
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029f4a6) */

void CsrDhcp_serverPfree(void)

{
  CsrPmemFree();
  return;
}
