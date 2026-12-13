// 功能：功能未能确认；可见对 CsrHciUnregisterHandle、CsrHciSendUnregisterAclHandlerCfm 的调用。
// 名称：CsrHciUnregisterAclHandlerReqHandler
// 地址：0x295b9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciUnregisterAclHandlerReqHandler(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(short *)(iVar1 + 4) == -1) {
    *(undefined2 *)(param_1 + 4) = 0xffff;
  }
  else {
    CsrHciUnregisterHandle(param_1 + 0xc,*(short *)(iVar1 + 4),*(undefined2 *)(iVar1 + 2));
  }
  CsrHciSendUnregisterAclHandlerCfm(*(undefined2 *)(iVar1 + 2),*(undefined2 *)(iVar1 + 4));
  return;
}
