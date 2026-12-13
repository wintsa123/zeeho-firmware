// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConnectionCreateCfmSerFree
// 地址：0x2b06d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b06f2) */

void CsrTlsConnectionCreateCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
