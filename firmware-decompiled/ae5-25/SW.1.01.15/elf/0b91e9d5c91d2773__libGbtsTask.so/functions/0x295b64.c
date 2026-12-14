// 功能：实现 CsrHciRegisterEventHandlerReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrHciSendRegisterEventHandlerCfm，读写参数对象字段。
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
