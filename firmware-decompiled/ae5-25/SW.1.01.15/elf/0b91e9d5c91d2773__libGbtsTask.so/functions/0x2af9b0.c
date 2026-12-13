// 功能：释放内存（CsrPmemFree）。
// 名称：CsrTlsSessionDestroyCfmSerFree
// 地址：0x2af9b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002af9d2) */

void CsrTlsSessionDestroyCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
