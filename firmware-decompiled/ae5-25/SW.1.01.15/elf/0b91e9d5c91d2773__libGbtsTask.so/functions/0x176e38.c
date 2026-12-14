// 功能：实现 CsrBtHfConnectedStateCmScoAcceptConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtHfSendHfAudioInd、CsrBtCmScoAcceptConnectReq_struct、CsrBtCmPutMessageDownstream、CsrBtCmScoDisconnectReq_struct、sendCkpd，操作全局量 LAB_00176ee2、LAB_00176e7a，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfConnectedStateCmScoAcceptConnectCfmHandler
// 地址：0x176e38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateCmScoAcceptConnectCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;

  iVar1 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  *(undefined1 *)(iVar6 + 0xa7) = 0;
  if (*(char *)(iVar6 + 0xf) == '\x01') {
    if ((*(byte *)(iVar6 + 4) - 2 < 2) && (*(short *)(iVar6 + 0x10) == -1)) {
      if (*(short *)(iVar6 + 0x8c) == 0x101) {
        if ((*(short *)(iVar7 + 0x16) == 0) && (*(short *)(iVar7 + 0x18) == 0xc)) {
          *(undefined1 *)(iVar6 + 0x9a) = 0;
          *(undefined2 *)(iVar6 + 0x10) = *(undefined2 *)(iVar7 + 0x12);
          *(undefined1 *)(iVar6 + 0x98) = *(undefined1 *)(iVar7 + 0x14);
          CsrBtHfSendHfAudioInd
                    (param_1,*(undefined1 *)(iVar7 + 0x14),*(undefined1 *)(iVar7 + 8),
                     *(undefined1 *)(iVar7 + 10),*(undefined2 *)(iVar7 + 0xc),
                     *(undefined2 *)(iVar7 + 0xe),*(undefined1 *)(iVar7 + 0x10),
                     *(undefined1 *)(iVar7 + 9),0,0xdead,0x10);
          *(undefined1 *)(iVar6 + 0x8c) = 0;
        }
        else {
          *(undefined1 *)(iVar6 + 0xa7) = 1;
          CsrBtCmScoAcceptConnectReq_struct
                    (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar6 + 8),*(undefined2 *)(iVar6 + 0xa8),
                     *(undefined4 *)(iVar6 + 0xac),*(undefined4 *)(iVar6 + 0xb0),
                     *(undefined2 *)(iVar6 + 0xb4),*(undefined2 *)(iVar6 + 0xb6),
                     *(undefined1 *)(iVar6 + 0xb8));
          CsrBtCmPutMessageDownstream();
          sVar9 = *(short *)(iVar7 + 0x18);
          uVar5 = *(undefined1 *)(iVar7 + 10);
          uVar4 = *(undefined1 *)(iVar7 + 8);
          uVar3 = *(undefined1 *)(iVar7 + 0x14);
          sVar8 = *(short *)(iVar7 + 0x16);
LAB_00176ee2:
          CsrBtHfSendHfAudioInd
                    (param_1,uVar3,uVar4,uVar5,*(undefined2 *)(iVar7 + 0xc),
                     *(undefined2 *)(iVar7 + 0xe),*(undefined1 *)(iVar7 + 0x10),
                     *(undefined1 *)(iVar7 + 9),sVar8,0xdead,sVar9);
        }
      }
      else {
        *(undefined2 *)(iVar6 + 0x10) = *(undefined2 *)(iVar7 + 0x12);
        *(undefined1 *)(iVar6 + 0x98) = *(undefined1 *)(iVar7 + 0x14);
        if (*(char *)(iVar6 + 0x8c) == '\x01') {
          *(undefined1 *)(iVar6 + 0x9a) = 0;
          CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar6 + 8));
          goto joined_r0x0017713a;
        }
        if ((*(short *)(iVar7 + 0x16) == 0) && (*(short *)(iVar7 + 0x18) == 0xc)) {
          *(undefined1 *)(iVar6 + 0x9a) = 0;
          uVar5 = *(undefined1 *)(iVar7 + 10);
          uVar4 = *(undefined1 *)(iVar7 + 8);
          uVar3 = *(undefined1 *)(iVar7 + 0x14);
          sVar9 = 0x10;
          sVar8 = 0;
          goto LAB_00176ee2;
        }
        *(undefined1 *)(iVar6 + 0xa7) = 1;
        CsrBtCmScoAcceptConnectReq_struct
                  (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar6 + 8),*(undefined2 *)(iVar6 + 0xa8),
                   *(undefined4 *)(iVar6 + 0xac),*(undefined4 *)(iVar6 + 0xb0),
                   *(undefined2 *)(iVar6 + 0xb4),*(undefined2 *)(iVar6 + 0xb6),
                   *(undefined1 *)(iVar6 + 0xb8));
        CsrBtCmPutMessageDownstream();
        CsrBtHfSendHfAudioInd
                  (param_1,*(undefined1 *)(iVar7 + 0x14),*(undefined1 *)(iVar7 + 8),
                   *(undefined1 *)(iVar7 + 10),*(undefined2 *)(iVar7 + 0xc),
                   *(undefined2 *)(iVar7 + 0xe),*(undefined1 *)(iVar7 + 0x10),
                   *(undefined1 *)(iVar7 + 9),*(undefined2 *)(iVar7 + 0x16),0xdead,
                   *(undefined2 *)(iVar7 + 0x18));
        *(undefined1 *)(iVar6 + 0x9a) = 0;
        *(undefined2 *)(iVar6 + 0x10) = 0xffff;
      }
    }
  }
  else if (*(short *)(iVar6 + 0x10) == -1) {
    if (*(char *)(iVar6 + 4) == '\x01') {
      if ((*(short *)(iVar7 + 0x16) == 0) && (*(short *)(iVar7 + 0x18) == 0xc)) {
        *(undefined2 *)(iVar6 + 0x10) = *(undefined2 *)(iVar7 + 0x12);
        uVar5 = *(undefined1 *)(iVar7 + 0x14);
        *(undefined1 *)(iVar6 + 0x9a) = 0;
        *(undefined1 *)(iVar6 + 0x98) = uVar5;
      }
    }
    else if (*(char *)(iVar6 + 4) == '\x02') {
      if (*(short *)(iVar6 + 0x8c) == 0x101) {
        if ((*(short *)(iVar7 + 0x16) == 0) && (*(short *)(iVar7 + 0x18) == 0xc)) {
          *(undefined1 *)(iVar6 + 0x9a) = 0;
          *(undefined2 *)(iVar6 + 0x10) = *(undefined2 *)(iVar7 + 0x12);
          *(undefined1 *)(iVar6 + 0x98) = *(undefined1 *)(iVar7 + 0x14);
          CsrBtHfSendHfAudioInd
                    (param_1,*(undefined1 *)(iVar7 + 0x14),*(undefined1 *)(iVar7 + 8),
                     *(undefined1 *)(iVar7 + 10),*(undefined2 *)(iVar7 + 0xc),
                     *(undefined2 *)(iVar7 + 0xe),*(undefined1 *)(iVar7 + 0x10),
                     *(undefined1 *)(iVar7 + 9),0,0xdead,0x10);
          *(undefined1 *)(iVar6 + 0x8c) = 0;
          goto LAB_00176e7a;
        }
      }
      else {
        if (*(char *)(iVar6 + 0x8c) == '\0') {
          *(undefined2 *)(iVar6 + 0x10) = *(undefined2 *)(iVar7 + 0x12);
          uVar5 = *(undefined1 *)(iVar7 + 0x14);
          *(undefined1 *)(iVar6 + 0x9a) = 0;
          *(undefined1 *)(iVar6 + 0x98) = uVar5;
          sVar8 = *(short *)(iVar7 + 0x16);
          sVar9 = *(short *)(iVar7 + 0x18);
          if ((sVar8 == 0) && (sVar9 == 0xc)) {
            uVar5 = *(undefined1 *)(iVar7 + 10);
            uVar4 = *(undefined1 *)(iVar7 + 8);
            uVar3 = *(undefined1 *)(iVar7 + 0x14);
            sVar9 = 0x10;
          }
          else {
            uVar5 = *(undefined1 *)(iVar7 + 10);
            uVar4 = *(undefined1 *)(iVar7 + 8);
            uVar3 = *(undefined1 *)(iVar7 + 0x14);
          }
          goto LAB_00176ee2;
        }
        if ((*(short *)(iVar7 + 0x16) == 0) && (*(short *)(iVar7 + 0x18) == 0xc)) {
          *(undefined1 *)(iVar6 + 0x9a) = 0;
          iVar2 = __stack_chk_guard;
          *(undefined2 *)(iVar6 + 0x10) = *(undefined2 *)(iVar7 + 0x12);
          *(undefined1 *)(iVar6 + 0x98) = *(undefined1 *)(iVar7 + 0x14);
          if (iVar1 == iVar2) {
            sendCkpd();
            return;
          }
          goto LAB_0017713e;
        }
      }
      *(undefined1 *)(iVar6 + 0xa7) = 1;
      CsrBtCmScoAcceptConnectReq_struct
                (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar6 + 8),*(undefined2 *)(iVar6 + 0xa8),
                 *(undefined4 *)(iVar6 + 0xac),*(undefined4 *)(iVar6 + 0xb0),
                 *(undefined2 *)(iVar6 + 0xb4),*(undefined2 *)(iVar6 + 0xb6),
                 *(undefined1 *)(iVar6 + 0xb8));
joined_r0x0017713a:
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_0017713e;
    }
  }
LAB_00176e7a:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0017713e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
