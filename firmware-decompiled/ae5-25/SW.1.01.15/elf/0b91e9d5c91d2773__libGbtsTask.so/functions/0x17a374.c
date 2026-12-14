// 功能：实现 CsrBtHfDeactivateStateCmDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrBtHfSetCurrentConnIndexFromConnId、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtCmUnRegisterReqSend、CsrBtHfHsDeactivateHandler，操作全局量 LAB_0017a404，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfDeactivateStateCmDisconnectIndHandler
// 地址：0x17a374
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfDeactivateStateCmDisconnectIndHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = CsrBtHfSetCurrentConnIndexFromConnId(param_1,*(undefined4 *)(iVar3 + 4));
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
    if (*(char *)(iVar3 + 8) != '\0') {
      CsrBtCmLogicalChannelTypeReq_struct
                (0,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),
                 *(undefined4 *)(iVar3 + 4));
      CsrBtCmMsgTransport();
      if (*(char *)(iVar2 + 0xc) != -1) {
        CsrBtCmUnRegisterReqSend();
        *(undefined1 *)(iVar2 + 0xc) = 0xff;
      }
      iVar3 = __stack_chk_guard;
      *(undefined1 *)(iVar2 + 4) = 0;
      if (iVar1 == iVar3) {
        CsrBtHfHsDeactivateHandler(param_1);
        return;
      }
      goto LAB_0017a404;
    }
    if (*(char *)(iVar2 + 0xf) != '\0') {
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar3 + 4));
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_0017a404;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0017a404:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
