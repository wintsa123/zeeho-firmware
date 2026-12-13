// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConfigCompressionCfmSerFree
// 地址：0x2b0ef8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b0f1a) */

void CsrTlsConfigCompressionCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
