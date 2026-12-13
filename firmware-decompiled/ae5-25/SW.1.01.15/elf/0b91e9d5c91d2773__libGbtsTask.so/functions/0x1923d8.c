// 功能：将调用转交给 CsrBtBdAddrEq。
// 名称：CsrBtSdUtilCompareBdaddr
// 地址：0x1923d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001923fc) */

void CsrBtSdUtilCompareBdaddr(int param_1)

{
  CsrBtBdAddrEq(param_1 + 8);
  return;
}
