// 功能：释放内存（CsrPmemFree）。
// 名称：CsrFsalFileCloseCfmSerFree
// 地址：0x2a651c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a653e) */

void CsrFsalFileCloseCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
