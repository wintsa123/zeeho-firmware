// 功能：功能未能确认；可见对 CsrBtScBondReqCancelHandlerAllowReset 的调用。
// 名称：CsrBtScRemotePairingFailed
// 地址：0x183d30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183d72) */

void CsrBtScRemotePairingFailed(int param_1)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)(param_1 + 0x143);
  if ((uVar1 == 1) || ((uVar1 != 0 && (uVar1 - 4 < 2)))) {
    CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
    return;
  }
  return;
}
