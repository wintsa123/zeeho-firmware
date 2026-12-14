// 功能：实现 CsrBtHfConnectedStateHfAtCmdReqHandler：处理相关业务逻辑；调用 strlen、__stack_chk_fail、CsrBtHfHsSendCmDataReq，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfConnectedStateHfAtCmdReqHandler
// 地址：0x17616c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateHfAtCmdReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char *__s;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x84) + 1) =
       1;
  iVar4 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if ((*(int *)(iVar4 + 0x88) == 0) && (-1 < *(int *)(param_1 + 0x3c) << 0xf)) {
    *(undefined4 *)(iVar4 + 0x88) = 0x23;
  }
  __s = *(char **)(iVar2 + 8);
  sVar3 = strlen(__s);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,sVar3 & 0xffff,__s);
  return;
}
