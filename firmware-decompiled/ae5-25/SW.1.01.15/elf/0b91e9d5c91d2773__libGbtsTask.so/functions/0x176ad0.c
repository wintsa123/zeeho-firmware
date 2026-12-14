// 功能：实现 CsrBtHfConnectedStateCmScoDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrBtHfSendHfAudioDisconnectCfm、CsrBtHfSendCmScoConnectReq、CsrBtHfSendHfAudioInd、CsrBtHfSendHfAudioDisconnectInd、CsrBtHfLpStart，操作全局量 LAB_00176db6、LAB_00176d94，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfConnectedStateCmScoDisconnectIndHandler
// 地址：0x176ad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateCmScoDisconnectIndHandler(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;

  iVar3 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(char *)(iVar7 + 0xf) == '\x01') {
    if (*(short *)(iVar7 + 0x10) != -1) {
      if (*(char *)(iVar7 + 0xbc) != '\0') {
        uVar8 = *(undefined4 *)(param_1 + 0x50);
        uVar6 = *(undefined4 *)(param_1 + 0x54);
        uVar5 = *(undefined4 *)(param_1 + 0x58);
        *(undefined4 *)(iVar7 + 0xa8) = *(undefined4 *)(param_1 + 0x4c);
        *(undefined4 *)(iVar7 + 0xac) = uVar8;
        *(undefined4 *)(iVar7 + 0xb0) = uVar6;
        *(undefined4 *)(iVar7 + 0xb4) = uVar5;
        uVar6 = *(undefined4 *)(param_1 + 0x5c);
        *(undefined1 *)(iVar7 + 0xbc) = 0;
        *(undefined4 *)(iVar7 + 0xb8) = uVar6;
      }
      if (*(short *)(iVar7 + 0x8c) == 1) {
        if (*(char *)(iVar4 + 10) == '\0') goto LAB_00176db6;
        *(undefined2 *)(iVar7 + 0x10) = 0xffff;
        *(undefined1 *)(iVar7 + 0x8c) = 0;
        uVar9 = *(undefined2 *)(iVar7 + 0xb6);
        uVar6 = *(undefined4 *)(iVar7 + 0xac);
        uVar8 = *(undefined4 *)(iVar7 + 0xb0);
        uVar10 = *(undefined2 *)(iVar7 + 0xa8);
        if (*(char *)(iVar7 + 199) == '\0') goto LAB_00176d94;
        CsrBtHfSendHfAudioDisconnectCfm(param_1,*(undefined2 *)(iVar4 + 8),0,0x10);
      }
      else {
        if (*(char *)(iVar7 + 0x8c) == '\x01') {
          if (*(char *)(iVar4 + 10) != '\0') {
            if (*(ushort *)(iVar7 + 0x96) < 0x105) {
              if (iVar3 == __stack_chk_guard) {
                uVar6 = 1;
                goto LAB_00176dee;
              }
            }
            else if (iVar3 == __stack_chk_guard) {
              uVar6 = 6;
LAB_00176dee:
              CsrBtHfSendCmScoConnectReq(iVar7,uVar6,0);
              return;
            }
            goto LAB_00176dcc;
          }
          CsrBtHfSendHfAudioInd(param_1,*(undefined1 *)(iVar7 + 0x98),0,0,0,0,0,0,0,0xdead,0x10);
          goto LAB_00176bf2;
        }
        *(undefined2 *)(iVar7 + 0x10) = 0xffff;
        uVar9 = *(undefined2 *)(iVar7 + 0xb6);
        uVar6 = *(undefined4 *)(iVar7 + 0xac);
        uVar8 = *(undefined4 *)(iVar7 + 0xb0);
        uVar10 = *(undefined2 *)(iVar7 + 0xa8);
        if (*(char *)(iVar7 + 199) == '\0') {
LAB_00176d94:
          CsrBtHfSendHfAudioDisconnectInd
                    (param_1,*(undefined2 *)(iVar4 + 8),*(undefined2 *)(iVar4 + 0xc),
                     *(undefined2 *)(iVar4 + 0xe));
        }
        else {
          CsrBtHfSendHfAudioDisconnectCfm(param_1,*(undefined2 *)(iVar4 + 8),0,0x10);
        }
      }
      if (*(char *)(iVar7 + 0xbd) == '\0') {
        CsrBtHfLpStart(param_1);
      }
      *(undefined1 *)(iVar7 + 0xa7) = 1;
      uVar1 = *(undefined1 *)(iVar7 + 0xb8);
      uVar5 = *(undefined4 *)(iVar7 + 8);
      uVar2 = *(undefined2 *)(iVar7 + 0xb4);
LAB_00176c88:
      CsrBtCmScoAcceptConnectReq_struct
                (CSR_BT_HF_IFACEQUEUE,uVar5,uVar10,uVar6,uVar8,uVar2,uVar9,uVar1);
joined_r0x00176dc8:
      if (iVar3 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_00176dcc;
    }
  }
  else if (*(short *)(iVar7 + 0x10) != -1) {
    *(undefined1 *)(iVar7 + 0x9a) = 0;
    if (*(short *)(iVar7 + 0x8c) == 1) {
      if (*(char *)(iVar4 + 10) == '\0') {
LAB_00176db6:
        CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar7 + 8));
        goto joined_r0x00176dc8;
      }
      *(undefined2 *)(iVar7 + 0x10) = 0xffff;
      *(undefined1 *)(iVar7 + 4) = 2;
      if (*(char *)(iVar7 + 199) == '\0') {
        CsrBtHfSendHfAudioDisconnectInd
                  (param_1,*(undefined2 *)(iVar4 + 8),*(undefined2 *)(iVar4 + 0xc),
                   *(undefined2 *)(iVar4 + 0xe));
      }
      else {
        CsrBtHfSendHfAudioDisconnectCfm(param_1,*(undefined2 *)(iVar4 + 8),0,0x10);
      }
      if (*(char *)(iVar7 + 0xbd) == '\0') {
        CsrBtHfLpStart(param_1);
      }
      *(undefined1 *)(iVar7 + 0xa7) = 1;
      CsrBtCmScoAcceptConnectReq_struct
                (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 0xa8),
                 *(undefined4 *)(iVar7 + 0xac),*(undefined4 *)(iVar7 + 0xb0),
                 *(undefined2 *)(iVar7 + 0xb4),*(undefined2 *)(iVar7 + 0xb6),
                 *(undefined1 *)(iVar7 + 0xb8));
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(iVar7 + 0x8c) = 0;
    }
    else {
      if (*(char *)(iVar7 + 0x8c) == '\0') {
        *(undefined2 *)(iVar7 + 0x10) = 0xffff;
        *(undefined1 *)(iVar7 + 4) = 2;
        if (*(char *)(iVar7 + 199) == '\0') {
          CsrBtHfSendHfAudioDisconnectInd
                    (param_1,*(undefined2 *)(iVar4 + 8),*(undefined2 *)(iVar4 + 0xc),
                     *(undefined2 *)(iVar4 + 0xe));
        }
        else {
          CsrBtHfSendHfAudioDisconnectCfm(param_1,*(undefined2 *)(iVar4 + 8),0,0x10);
        }
        if (*(char *)(iVar7 + 0xbd) == '\0') {
          CsrBtHfLpStart(param_1);
        }
        uVar1 = *(undefined1 *)(iVar7 + 0xb8);
        *(undefined1 *)(iVar7 + 0xa7) = 1;
        uVar5 = *(undefined4 *)(iVar7 + 8);
        uVar6 = *(undefined4 *)(iVar7 + 0xac);
        uVar10 = *(undefined2 *)(iVar7 + 0xa8);
        uVar9 = *(undefined2 *)(iVar7 + 0xb6);
        uVar2 = *(undefined2 *)(iVar7 + 0xb4);
        uVar8 = *(undefined4 *)(iVar7 + 0xb0);
        goto LAB_00176c88;
      }
      if (*(char *)(iVar4 + 10) != '\0') {
        *(undefined1 *)(iVar7 + 0xa7) = 1;
        CsrBtCmScoAcceptConnectReq_struct
                  (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 0xa8),
                   *(undefined4 *)(iVar7 + 0xac),*(undefined4 *)(iVar7 + 0xb0),
                   *(undefined2 *)(iVar7 + 0xb4),*(undefined2 *)(iVar7 + 0xb6),
                   *(undefined1 *)(iVar7 + 0xb8));
        CsrBtCmPutMessageDownstream();
        iVar4 = __stack_chk_guard;
        *(undefined2 *)(iVar7 + 0x10) = 0xffff;
        *(undefined1 *)(iVar7 + 4) = 2;
        if (iVar3 == iVar4) {
          sendCkpd(param_1);
          return;
        }
        goto LAB_00176dcc;
      }
      *(undefined1 *)(iVar7 + 0x8c) = 0;
      CsrBtHfSendHfAudioInd(param_1,*(undefined1 *)(iVar7 + 0x98),0,0,0,0,0,0,0,0xdead,0x10);
    }
  }
LAB_00176bf2:
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_00176dcc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
