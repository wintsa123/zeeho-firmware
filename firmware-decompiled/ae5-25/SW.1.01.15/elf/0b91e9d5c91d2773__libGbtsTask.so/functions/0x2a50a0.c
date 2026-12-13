// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalFileTellReqSerFree
// 地址：0x2a50a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a50c2) */

void CsrFsalFileTellReqSerFree(void)

{
  CsrPmemFree();
  return;
}
