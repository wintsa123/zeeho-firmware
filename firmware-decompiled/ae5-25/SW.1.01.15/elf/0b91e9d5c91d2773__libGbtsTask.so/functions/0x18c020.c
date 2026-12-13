// 功能：将调用转交给 CsrBtScBondReqCancelHandler。
// 名称：CsrBtScBondReqCancelHandlerAllowReset
// 地址：0x18c020
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018c044) */

void CsrBtScBondReqCancelHandlerAllowReset(undefined4 param_1,undefined4 param_2)

{
  CsrBtScBondReqCancelHandler(param_1,param_2,1);
  return;
}
