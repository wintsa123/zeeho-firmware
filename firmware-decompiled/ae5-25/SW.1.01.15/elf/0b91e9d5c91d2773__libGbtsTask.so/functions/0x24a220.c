// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtSdcPfree
// 地址：0x24a220
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0024a242) */

void CsrBtSdcPfree(void)

{
  CsrPmemFree();
  return;
}
