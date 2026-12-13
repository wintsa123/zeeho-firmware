// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtGapDeinit
// 地址：0x1331f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00133218) */

void CsrBtGapDeinit(undefined4 *param_1)

{
  CsrPmemFree(*param_1);
  return;
}
