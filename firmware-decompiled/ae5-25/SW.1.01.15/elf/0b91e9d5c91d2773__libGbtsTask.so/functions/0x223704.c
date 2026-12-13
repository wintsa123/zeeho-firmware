// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtHidhPfree
// 地址：0x223704
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00223726) */

void CsrBtHidhPfree(void)

{
  CsrPmemFree();
  return;
}
