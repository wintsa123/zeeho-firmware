// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalDirFindNextReqSerFree
// 地址：0x2a59b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a59da) */

void CsrFsalDirFindNextReqSerFree(void)

{
  CsrPmemFree();
  return;
}
