// 功能：实现 CsrBtAvCmL2caConnectCfmHandlerCleanup：清理、释放相关资源或注销对象；调用 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream、CsrBtAvClearStream，操作全局量 LAB_00163c4c、LAB_00163bc6，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvCmL2caConnectCfmHandlerCleanup
// 地址：0x163b78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caConnectCfmHandlerCleanup(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x774);
  uVar3 = 0;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 400) == 0xe) {
      if (*(int *)(iVar5 + 0x18) == 0xc0000) {
        CsrBtCmLogicalChannelTypeReq_struct
                  (4,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                   *(undefined4 *)(iVar5 + 4));
        CsrBtCmMsgTransport();
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar5 + 4),0);
        CsrBtCmPutMessageDownstream();
      }
      if (iVar1 == __stack_chk_guard) {
        CsrBtAvClearStream(param_1,uVar3 & 0xff);
        return;
      }
      goto LAB_00163c4c;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x1bc;
  } while (uVar3 != 4);
  puVar4 = (undefined4 *)(iVar5 + 0x10);
  iVar2 = CsrBtBdAddrEq(param_1 + 0x6f0,puVar4);
  if (iVar2 == 0) {
    iVar2 = CsrBtBdAddrEq(param_1 + 0x728,puVar4);
    uVar6 = 1;
    if (iVar2 == 0) goto LAB_00163bc6;
  }
  else {
    uVar6 = 0;
  }
  if (*(int *)(iVar5 + 0x18) == 0xc0000) {
    CsrBtCmLogicalChannelTypeReq_struct
              (2,*puVar4,*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 4));
    CsrBtCmMsgTransport();
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar5 + 4),0);
    CsrBtCmPutMessageDownstream();
  }
  CsrBtAvClearConnection(param_1,uVar6);
LAB_00163bc6:
  if (iVar1 == __stack_chk_guard) {
    CsrBtAvIsCleanUpFinished(param_1);
    return;
  }
LAB_00163c4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
