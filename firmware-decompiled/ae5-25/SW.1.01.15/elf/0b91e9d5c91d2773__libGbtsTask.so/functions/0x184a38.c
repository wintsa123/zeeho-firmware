// 功能：将调用转交给 CsrBtScBondReqCancelHandlerAllowReset。
// 名称：CsrBtScPairingCancelled
// 地址：0x184a38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00184a5c) */

void CsrBtScPairingCancelled(undefined2 *param_1)

{
  CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
  return;
}
