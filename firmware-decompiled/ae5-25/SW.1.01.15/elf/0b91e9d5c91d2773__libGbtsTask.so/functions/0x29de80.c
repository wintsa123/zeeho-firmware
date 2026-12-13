// 功能：释放内存（CsrPmemFree）。
// 名称：CsrData_storePfree
// 地址：0x29de80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029dea2) */

void CsrData_storePfree(void)

{
  CsrPmemFree();
  return;
}
