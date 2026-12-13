// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConfigCompressionReqSerFree
// 地址：0x2b184c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b186e) */

void CsrTlsConfigCompressionReqSerFree(void)

{
  CsrPmemFree();
  return;
}
