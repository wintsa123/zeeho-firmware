// 功能：将调用转交给 CsrBtBdAddrEq。
// 名称：CsrBtHogdAppSearchConnByAddr
// 地址：0x2c3210
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c3236) */

void CsrBtHogdAppSearchConnByAddr(int param_1,int param_2)

{
  CsrBtBdAddrEq(param_1 + 0xc,param_2 + 4);
  return;
}
