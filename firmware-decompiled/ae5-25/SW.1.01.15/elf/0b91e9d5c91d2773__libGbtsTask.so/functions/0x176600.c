// 功能：实现 CsrBtHfConnectedStateHfAudioDisconnectReqHandler：清理、释放相关资源或注销对象；调用 CsrBtHfSendHfAudioDisconnectCfm、CsrBtCmScoDisconnectReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，操作全局量 LAB_0017668c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfConnectedStateHfAudioDisconnectReqHandler
// 地址：0x176600
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateHfAudioDisconnectReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  *(undefined1 *)(iVar2 + 199) = 1;
  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  *(undefined2 *)(iVar3 + 0x8e) = *(undefined2 *)(iVar2 + 0xa8);
  *(undefined1 *)(iVar3 + 0x8d) = 0;
  if (*(char *)(iVar3 + 0x8c) == '\0') {
    if (*(short *)(iVar3 + 0x10) == -1) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtHfSendHfAudioDisconnectCfm();
        return;
      }
      goto LAB_0017668c;
    }
    CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar3 + 8));
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(iVar3 + 0x8c) = 1;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0017668c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
