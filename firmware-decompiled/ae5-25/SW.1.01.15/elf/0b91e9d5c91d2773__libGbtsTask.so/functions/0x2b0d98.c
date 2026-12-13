// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsConnectionBindCfmSerFree
// 地址：0x2b0d98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b0dba) */

void CsrTlsConnectionBindCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
