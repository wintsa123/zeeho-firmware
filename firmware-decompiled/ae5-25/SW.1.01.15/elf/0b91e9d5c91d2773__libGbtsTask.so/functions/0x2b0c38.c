// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConnectionDestroyReqSerFree
// 地址：0x2b0c38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b0c5a) */

void CsrTlsConnectionDestroyReqSerFree(void)

{
  CsrPmemFree();
  return;
}
