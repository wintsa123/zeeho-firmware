// 功能：释放内存（CsrPmemFree）。
// 名称：CsrDataStoreCloseReqSerFree
// 地址：0x29dfbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029dfde) */

void CsrDataStoreCloseReqSerFree(void)

{
  CsrPmemFree();
  return;
}
