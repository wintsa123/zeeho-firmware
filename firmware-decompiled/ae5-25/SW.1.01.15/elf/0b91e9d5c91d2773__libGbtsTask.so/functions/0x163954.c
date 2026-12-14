// 功能：实现 CsrBtAvCmL2caDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrBtAvCloseCfmSend、CsrBtAvAbortCfmSend、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtAvClearStream，操作全局量 LAB_00163b6a，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvCmL2caDisconnectIndHandler
// 地址：0x163954
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caDisconnectIndHandler(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x774);
  uVar5 = 0;
  iVar4 = *(int *)(iVar6 + 4);
  iVar3 = param_1;
  do {
    if (*(int *)(iVar3 + 0x198) == iVar4) {
      iVar3 = param_1 + uVar5 * 0x1bc;
      if (*(int *)(iVar3 + 400) == 9) {
        CsrBtAvCloseCfmSend(param_1,uVar5 & 0xff,*(undefined1 *)(iVar3 + 0x1ae),0x8000,0x14);
        iVar4 = *(int *)(iVar6 + 4);
      }
      else if (*(int *)(iVar3 + 400) == 0xb) {
        CsrBtAvAbortCfmSend(param_1,uVar5 & 0xff,*(undefined1 *)(iVar3 + 0x1ae));
        iVar4 = *(int *)(iVar6 + 4);
      }
      iVar6 = param_1 + uVar5 * 0x1bc;
      iVar3 = (uint)*(byte *)(iVar6 + 0x1b3) * 0x38 + param_1;
      CsrBtCmLogicalChannelTypeReq_struct
                (0,*(undefined4 *)(iVar3 + 0x6f0),*(undefined4 *)(iVar3 + 0x6f4),iVar4);
      CsrBtCmMsgTransport();
      iVar3 = __stack_chk_guard;
      *(undefined4 *)(iVar6 + 0x198) = 0;
      if (iVar1 == iVar3) {
        CsrBtAvClearStream(param_1,uVar5 & 0xff);
        return;
      }
      goto LAB_00163b6a;
    }
    uVar5 = uVar5 + 1;
    iVar3 = iVar3 + 0x1bc;
  } while (uVar5 != 4);
  if (iVar4 == *(int *)(param_1 + 0x714)) {
    iVar3 = 0;
  }
  else {
    if (iVar4 != *(int *)(param_1 + 0x74c)) {
      iVar6 = *(int *)(param_1 + 0x6f8);
      iVar3 = 0;
      iVar4 = param_1;
      while( true ) {
        if (iVar6 == 2) {
          iVar6 = iVar3 * 0x38 + param_1;
          CsrBtAvConnectCfmSend
                    (*(undefined2 *)(param_1 + 0x78e),0,*(undefined4 *)(iVar6 + 0x6f0),
                     *(undefined4 *)(iVar6 + 0x6f4),0x8004,0x14,0);
          CsrBtAvClearConnection(param_1,iVar3);
        }
        if (iVar3 != 0) break;
        iVar6 = *(int *)(iVar4 + 0x730);
        iVar3 = 1;
        iVar4 = iVar4 + 0x38;
      }
      if (*(char *)(param_1 + 0x79b) == '\0') {
        uVar5 = getNumActivations(param_1 + 0x784);
        uVar2 = getNumIncomingCon(param_1);
        if (uVar2 < uVar5) {
          if (iVar1 == __stack_chk_guard) {
            CsrBtAvMakeConnectable(param_1);
            return;
          }
          goto LAB_00163b6a;
        }
      }
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_00163b6a;
    }
    iVar3 = 1;
  }
  iVar4 = iVar3 * 0x38 + param_1;
  CsrBtCmLogicalChannelTypeReq_struct
            (0,*(undefined4 *)(iVar4 + 0x6f0),*(undefined4 *)(iVar4 + 0x6f4));
  CsrBtCmMsgTransport();
  if (*(int *)(iVar4 + 0x6f8) == 2) {
    CsrBtAvDisconnectIndSend(*(undefined2 *)(param_1 + 0x78e),iVar3,1,0x8004,0x14);
  }
  else {
    CsrBtAvDisconnectIndSend
              (*(undefined2 *)(param_1 + 0x78e),iVar3,*(undefined1 *)(iVar6 + 8),
               *(undefined2 *)(iVar6 + 10),*(undefined2 *)(iVar6 + 0xc));
  }
  CsrBtAvStatusIndSend(param_1,0x8001,0,iVar3);
  if ((*(char *)(iVar3 * 0x38 + param_1 + 0x720) == '\x01') && (*(char *)(param_1 + 0x79b) == '\0'))
  {
    iVar4 = getNumIncomingCon(param_1);
    iVar6 = getNumActivations(param_1 + 0x784);
    if (iVar4 <= iVar6) {
      CsrBtAvMakeConnectable(param_1);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    CsrBtAvClearConnection(param_1,iVar3);
    return;
  }
LAB_00163b6a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
