// 功能：实现 CsrBtScCmPrimHandler：处理相关业务逻辑；调用 CsrBtScCmSmRepairIndHandler、CsrBtScCancelAcceptBondIndHandler、CsrBtCml2caCancelConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、CsrSchedTimerSet，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCmPrimHandler
// 地址：0x186488
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmPrimHandler(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  bool bVar6;

  iVar2 = __stack_chk_guard;
  puVar5 = *(ushort **)(param_1 + 0x20);
  uVar1 = *puVar5;
  if (uVar1 == 0x871a) {
    CsrBtScCmSmRepairIndHandler();
  }
  else if (uVar1 < 0x871b) {
    if (uVar1 == 0x8203) {
      if ((puVar5[2] == 0 || puVar5[2] == 0xb) && (puVar5[3] == 0xc)) {
        *(undefined1 *)(param_1 + 0x1a4) = 0;
        CsrBtScCancelAcceptBondIndHandler();
        *(undefined4 *)(param_1 + 0x1a0) = 0;
        *(undefined2 *)(param_1 + 0x1a8) = SC_APP_QUEUE;
      }
      else {
        CsrBtCml2caCancelConnectAcceptReq_struct
                  (CSR_BT_SC_IFACEQUEUE,*(undefined2 *)(param_1 + 0x1a6),0);
        CsrBtCmPutMessageDownstream();
      }
    }
    else if (uVar1 < 0x8204) {
      if (uVar1 == 0x8200) {
        if ((puVar5[3] == 0) && (puVar5[4] == 0xc)) {
          uVar1 = puVar5[1];
          *(ushort *)(param_1 + 0x1a6) = uVar1;
          if (*(int *)(param_1 + 0x1a0) != 0) {
            uVar3 = CsrSchedTimerSet(*(int *)(param_1 + 0x1a0),CsrBtAcceptBondPeriodTimeout,
                                     *(undefined2 *)(param_1 + 0x1a8),param_1);
            uVar1 = *(ushort *)(param_1 + 0x1a6);
            *(undefined4 *)(param_1 + 0x1a0) = uVar3;
          }
          *(undefined1 *)(param_1 + 0x1a4) = 1;
          CsrBtCml2caConnectAcceptReq_struct
                    (CSR_BT_SC_IFACEQUEUE,uVar1,0,*(undefined1 *)(param_1 + 0x2f),0x28,0,0,1,0xffff)
          ;
          CsrBtCmPutMessageDownstream();
        }
        else {
          CsrBtCml2caRegisterReq_struct(CSR_BT_SC_IFACEQUEUE,0,1,0,0);
          CsrBtCmPutMessageDownstream();
        }
      }
      else if ((uVar1 == 0x8202) && (*(int *)(puVar5 + 0xc) == 0xc0000)) {
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(puVar5 + 2),0);
        CsrBtCmPutMessageDownstream();
      }
    }
    else if (uVar1 == 0x8501) {
      if (*(char *)(param_1 + 4) == '\0') {
        CsrBtScCmReadLocalBdAddrCfmNullS();
      }
    }
    else if (uVar1 == 0x8707) {
      if (*(char *)(param_1 + 4) == '\x03' || *(char *)(param_1 + 4) == '\b') {
        CsrBtScCmConnectionRejSecurityIndRemoteBondingS();
      }
    }
    else if (uVar1 == 0x8402) {
      uVar4 = (uint)*(byte *)(param_1 + 4);
      bVar6 = 7 < uVar4;
      if (uVar4 != 8) {
        bVar6 = 3 < uVar4 - 2;
      }
      if (!bVar6 || (uVar4 == 8 || uVar4 - 2 == 4)) {
        CsrBtScCmReadRemoteNameCfmUiS();
      }
    }
  }
  else if (uVar1 == 0x8722) {
    if (*(char *)(param_1 + 4) == '\x03') {
      CsrBtScCmAclDisconnectIndRemoteBondingS();
    }
    else {
      CsrBtScCmAclDisconnectIndAnyS();
    }
  }
  else if (uVar1 < 0x8723) {
    if (uVar1 == 0x871d) {
      if (*(char *)(param_1 + 4) == '\0') {
        CsrBtScCmSetEventMaskCfmNullS();
      }
    }
    else if (uVar1 == 0x8721) {
      if (*(char *)(param_1 + 4) == '\x03') {
        CsrBtScCmAclConnectIndRemoteBondingS();
      }
      else {
        CsrBtScCmAclConnectIndAnyS();
      }
    }
  }
  else if (uVar1 == 0x8741) {
    CsrBtScCmLeEventConnectionIndHandler();
  }
  else if (uVar1 == 0x8746) {
    CsrBtScCmEncryptionKeySizeCfmHandler();
  }
  else if ((uVar1 == 0x8736) && (*(char *)(param_1 + 4) == '\0')) {
    CsrBtScCmGetSecurityConfIndNullS();
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmFreeUpstreamMessageContents(0x104,puVar5);
  return;
}
