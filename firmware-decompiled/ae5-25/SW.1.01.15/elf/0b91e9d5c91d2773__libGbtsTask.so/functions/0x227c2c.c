// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtIcmpPfree
// 地址：0x227c2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00227c4e) */

void CsrBtIcmpPfree(void)

{
  CsrPmemFree();
  return;
}
