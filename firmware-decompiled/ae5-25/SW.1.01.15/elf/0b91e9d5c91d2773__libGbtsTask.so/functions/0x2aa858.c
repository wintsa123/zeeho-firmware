// 功能：释放内存（CsrPmemFree）。
// 名称：CsrIpEtherIfAddReqSerFree
// 地址：0x2aa858
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002aa87a) */

void CsrIpEtherIfAddReqSerFree(void)

{
  CsrPmemFree();
  return;
}
