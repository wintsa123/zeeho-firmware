// 功能：实现 CsrBtHfDeactivateStateCmConnectAcceptCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtHfSetCurrentConnIndexFromInstId、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtCmDisconnectReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_0017a366，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfDeactivateStateCmConnectAcceptCfmHandler
// 地址：0x17a2ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfDeactivateStateCmConnectAcceptCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x10);
  iVar2 = CsrBtHfSetCurrentConnIndexFromInstId(param_1,*(undefined1 *)(iVar4 + 0x18));
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar4 + 0xc);
    iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
    if (*(short *)(iVar4 + 0x14) != 6) {
      *(undefined1 *)(iVar2 + 0xca) = 0;
    }
    *(undefined4 *)(iVar2 + 8) = uVar3;
    if (*(int *)(iVar4 + 0x14) == 0xc0000) {
      CsrBtCmLogicalChannelTypeReq_struct
                (2,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),
                 *(undefined4 *)(iVar4 + 0xc));
      CsrBtCmMsgTransport();
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar4 + 0xc),0);
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_0017a366;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0017a366:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
