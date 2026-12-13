// 功能：功能未能确认；可见对 CsrHciRegisterHandle、CsrHciSendRegisterAclHandlerCfm 的调用。
// 名称：CsrHciRegisterAclHandlerReqHandler
// 地址：0x295b74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciRegisterAclHandlerReqHandler(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(short *)(iVar1 + 4) == -1) {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar1 + 2);
  }
  else {
    CsrHciRegisterHandle(param_1 + 0xc,*(short *)(iVar1 + 4),*(undefined2 *)(iVar1 + 2));
  }
  CsrHciSendRegisterAclHandlerCfm(*(undefined2 *)(iVar1 + 2),*(undefined2 *)(iVar1 + 4));
  return;
}
