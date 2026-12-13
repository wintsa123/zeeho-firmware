// 功能：释放内存（CsrPmemFree）。
// 名称：CsrIpEtherIfAddCfmSerFree
// 地址：0x2a9908
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a992a) */

void CsrIpEtherIfAddCfmSerFree(void)

{
  CsrPmemFree();
  return;
}
