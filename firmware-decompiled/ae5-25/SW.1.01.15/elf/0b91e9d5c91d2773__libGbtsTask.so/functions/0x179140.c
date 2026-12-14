// 功能：实现 CsrBtHfHsDeactivateHandler：处理相关业务逻辑；调用 CsrBtCmSdsUnRegisterExtReqSend、CsrPmemFree、CsrBtHfSendHfDeactivateCfm、CsrBtHfCleanup_queue、CsrBtHfFreeInactiveLinkData，操作全局量 LAB_00179194、LAB_000e9acc，按多分支选择处理路径，包含循环遍历。
// 名称：CsrBtHfHsDeactivateHandler
// 地址：0x179140
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfHsDeactivateHandler(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar3 = __stack_chk_guard;
  uVar5 = (uint)*(byte *)(param_1 + 0x42) + (uint)*(byte *)(param_1 + 0x43);
  if (uVar5 == 0) {
LAB_00179194:
    iVar6 = *(int *)(param_1 + 4);
    if (iVar6 != 0) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
LAB_000e9acc:
      CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_HF_IFACEQUEUE,iVar6,0);
      return;
    }
    iVar6 = *(int *)(param_1 + 8);
    if (iVar6 != 0) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      goto LAB_000e9acc;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
    if (*(int *)(param_1 + 0x6c) != 0) {
      CsrPmemFree();
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined2 *)(param_1 + 0x70) = 0;
    }
    if (*(char *)(param_1 + 0x37) == '\0') {
      CsrBtHfSendHfDeactivateCfm(param_1,0,0x10);
    }
    else {
      CsrBtHfCleanup_queue(param_1);
    }
    CsrBtHfFreeInactiveLinkData
              (*(undefined4 *)(param_1 + 0x20),*(char *)(param_1 + 0x43) + *(char *)(param_1 + 0x42)
              );
    CsrPmemFree(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x42) = 0;
    *(undefined1 *)(param_1 + 0x43) = 0;
    goto switchD_0017921e_default;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  iVar6 = iVar4;
  if (*(char *)(iVar4 + 0xca) == '\0') {
    uVar7 = 0;
    if (*(char *)(iVar4 + 4) == '\0') {
      do {
        bVar2 = (char)uVar7 + 1;
        uVar7 = (uint)bVar2;
        if (uVar5 <= uVar7) goto LAB_00179194;
        iVar6 = iVar4 + (short)(ushort)bVar2 * 0xe8;
      } while ((*(char *)(iVar6 + 0xca) == '\0') && (*(char *)(iVar6 + 4) == '\0'));
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0;
  }
  *(uint *)(param_1 + 0x28) = uVar7;
  cVar1 = *(char *)(iVar6 + 4);
  if (*(char *)(iVar6 + 0xf) == '\x01') {
    switch(cVar1) {
    case '\0':
      CsrBtCmCancelAcceptConnectReq_struct
                (CSR_BT_HF_IFACEQUEUE,*(undefined1 *)(param_1 + 2),*(undefined1 *)(iVar6 + 0xd));
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0xc) = 2;
      break;
    case '\x01':
      goto switchD_0017921e_caseD_1;
    case '\x02':
    case '\x03':
      *(undefined1 *)(param_1 + 0xc) = 2;
      if (*(short *)(iVar6 + 0x10) == -1) {
        CsrBtCmScoCancelReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar6 + 8));
        CsrBtCmPutMessageDownstream();
        CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar6 + 8),0);
      }
      else {
        CsrBtCmScoDisconnectReq_struct();
      }
      if (iVar3 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_00179330;
    case '\x04':
      CsrBtHfSaveMessage(param_1);
      *(undefined1 *)(param_1 + 0x36) = 1;
    }
  }
  else {
    if (cVar1 == '\x02') {
      if (*(short *)(iVar6 + 0x10) == -1) {
        CsrBtCmScoCancelReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar6 + 8));
        CsrBtCmPutMessageDownstream();
        CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar6 + 8),0);
        CsrBtCmPutMessageDownstream();
      }
      else {
        CsrBtCmScoDisconnectReq_struct();
        CsrBtCmPutMessageDownstream();
      }
    }
    else if (cVar1 == '\x03') {
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar6 + 8),0);
      CsrBtCmPutMessageDownstream();
    }
    else if (cVar1 == '\0') {
      CsrBtCmCancelAcceptConnectReq_struct
                (CSR_BT_HF_IFACEQUEUE,*(undefined1 *)(param_1 + 3),*(undefined1 *)(iVar6 + 0xd));
      CsrBtCmPutMessageDownstream();
    }
switchD_0017921e_caseD_1:
    *(undefined1 *)(param_1 + 0xc) = 2;
  }
switchD_0017921e_default:
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_00179330:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
