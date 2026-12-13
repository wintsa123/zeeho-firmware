// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：CsrBtCmPutMessageDownstream
// 地址：0x1acd00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001acd2e) */

void CsrBtCmPutMessageDownstream(undefined4 param_1)

{
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,param_1);
  return;
}
