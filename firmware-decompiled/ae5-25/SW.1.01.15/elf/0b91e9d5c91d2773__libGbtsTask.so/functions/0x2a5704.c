// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalFileWriteCfmSerFree
// 地址：0x2a5704
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a5726) */

void CsrFsalFileWriteCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
