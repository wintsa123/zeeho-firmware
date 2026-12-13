// 功能：功能未能确认；可见对 CsrBtScBondReqCancelHandlerAllowReset 的调用。
// 名称：CsrBtScDmSimplePairingCompleteIndRemoteDmAuthS
// 地址：0x1852e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018531a) */

void CsrBtScDmSimplePairingCompleteIndRemoteDmAuthS(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x20) + 0x14) == '\0') {
    return;
  }
  CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
  return;
}
