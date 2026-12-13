// 功能：释放内存（CsrPmemFree）。
// 名称：CsrHqPfree
// 地址：0x2a8fb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a8fda) */

void CsrHqPfree(void)

{
  CsrPmemFree();
  return;
}
