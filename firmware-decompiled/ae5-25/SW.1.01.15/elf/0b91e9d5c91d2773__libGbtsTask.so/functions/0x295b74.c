// 功能：实现 CsrHciRegisterAclHandlerReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrHciRegisterHandle、CsrHciSendRegisterAclHandlerCfm，根据条件分支处理，读写参数对象字段。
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
