// 功能：功能未能确认；可见对 CsrHciUnregisterHandle、CsrHciSendUnregisterScoHandlerCfm 的调用。
// 名称：CsrHciUnregisterScoHandlerReqHandler
// 地址：0x295bd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciUnregisterScoHandlerReqHandler(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  CsrHciUnregisterHandle(param_1 + 8,*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 2));
  CsrHciSendUnregisterScoHandlerCfm(*(undefined2 *)(iVar1 + 2),*(undefined2 *)(iVar1 + 4));
  return;
}
