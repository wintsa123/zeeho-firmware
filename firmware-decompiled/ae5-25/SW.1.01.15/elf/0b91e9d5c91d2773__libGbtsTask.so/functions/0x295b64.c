// 功能：功能未能确认；可见对 CsrHciSendRegisterEventHandlerCfm 的调用。
// 名称：CsrHciRegisterEventHandlerReqHandler
// 地址：0x295b64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciRegisterEventHandlerReqHandler(int param_1)

{
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(*(int *)(param_1 + 0x1c) + 2);
  CsrHciSendRegisterEventHandlerCfm(*(undefined2 *)(*(int *)(param_1 + 0x1c) + 2));
  return;
}
