// 功能：功能未能确认；可见对 CsrBtCmCancelReadRemoteNameReqSend 的调用。
// 名称：CsrBtScLeReadRemoteNameCancel
// 地址：0x187cf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00187d34) */

void CsrBtScLeReadRemoteNameCancel(int param_1)

{
  if (*(char *)(param_1 + 0x14c) == '\0') {
    CsrBtCmCancelReadRemoteNameReqSend
              (CSR_BT_SC_IFACEQUEUE,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c))
    ;
    return;
  }
  return;
}
