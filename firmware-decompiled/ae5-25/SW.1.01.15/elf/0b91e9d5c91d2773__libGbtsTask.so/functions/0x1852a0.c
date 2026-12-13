// 功能：功能未能确认；可见对 CsrBtScBondReqCancelHandlerAllowReset 的调用。
// 名称：CsrBtScDmSimplePairingCompleteIndRemoteIoCapsRecvS
// 地址：0x1852a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001852d6) */

void CsrBtScDmSimplePairingCompleteIndRemoteIoCapsRecvS(undefined2 *param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x14) == '\0') {
    return;
  }
  CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
  return;
}
