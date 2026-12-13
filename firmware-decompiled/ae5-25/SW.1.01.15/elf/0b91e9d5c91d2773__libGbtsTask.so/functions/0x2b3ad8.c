// 功能：释放内存（CsrPmemFree）。
// 名称：CsrVmPfree
// 地址：0x2b3ad8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b3afa) */

void CsrVmPfree(void)

{
  CsrPmemFree();
  return;
}
