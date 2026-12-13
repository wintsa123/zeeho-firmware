// 功能：释放内存（CsrPmemFree）。
// 名称：CsrEnvPfree
// 地址：0x2a32c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a32e6) */

void CsrEnvPfree(void)

{
  CsrPmemFree();
  return;
}
