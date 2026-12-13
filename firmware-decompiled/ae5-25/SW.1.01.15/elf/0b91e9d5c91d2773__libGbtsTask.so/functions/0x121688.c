// 功能：释放内存（CsrPmemFree）。
// 名称：hfDeinit
// 地址：0x121688
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001216aa) */

void hfDeinit(void)

{
  CsrPmemFree();
  return;
}
