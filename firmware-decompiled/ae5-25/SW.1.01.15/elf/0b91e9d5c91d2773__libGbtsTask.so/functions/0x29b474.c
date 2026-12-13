// 功能：释放内存（CsrPmemFree）。
// 名称：CsrAmPfree
// 地址：0x29b474
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029b496) */

void CsrAmPfree(void)

{
  CsrPmemFree();
  return;
}
