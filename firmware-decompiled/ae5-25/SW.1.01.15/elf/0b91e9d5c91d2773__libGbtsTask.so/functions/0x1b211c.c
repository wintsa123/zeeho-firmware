// 功能：调用 CsrBtCmConnectCfmMsgSend 发送确认消息。
// 名称：CsrBtCmRfcClientConnectCfmHandler
// 地址：0x1b211c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcClientConnectCfmHandler(int *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30 [3];
  int local_24;

  piVar9 = param_1 + 0x176;
  iVar8 = *param_1;
  local_24 = __stack_chk_guard;
  CsrBtCmReturnConnIdServerStruct(&local_38,0,*(undefined1 *)(iVar8 + 0xc));
  iVar4 = CsrCmnListSearch(piVar9,CsrBtCmRfcFindRfcConnElementFromConnIdRemoteServer,&local_38);
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,0x318430,*(undefined1 *)((int)param_1 + 0x5c9),
                        *(undefined2 *)(iVar8 + 0x10));
  }
  if (iVar4 == 0) {
    if (*(char *)((int)param_1 + 0x5c9) != '\0') {
      CsrBtCmReturnConnIdServerStruct
                (&local_40,*(ushort *)(iVar8 + 0xe) | 0x20000,*(undefined1 *)(iVar8 + 0xc));
      local_38 = local_40;
      uStack_34 = uStack_3c;
      iVar4 = CsrCmnListSearch(piVar9,CsrBtCmRfcFindRfcConnElementFromConnIdRemoteServer,&local_38);
      if (iVar4 != 0) goto LAB_001b2164;
    }
    if (*(short *)(iVar8 + 0x10) == 0x1006) {
      CsrBtCmReturnConnIdServerStruct
                (&local_40,*(ushort *)(iVar8 + 0xe) | 0x20000,*(undefined1 *)(iVar8 + 0xc));
      local_38 = local_40;
      uStack_34 = uStack_3c;
      iVar4 = CsrCmnListSearch(piVar9,CsrBtCmRfcFindRfcConnElementFromConnIdRemoteServer,&local_38);
      CsrBtPortParDefault(local_30);
      if (iVar4 == 0) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,0x3184a0,"CsrBtCmRfcClientConnectCfmHandler",0x2e3);
        }
        CsrBtCmServiceManagerLocalQueueHandlerExt(param_1,0);
      }
      else {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,0x318470,"CsrBtCmRfcClientConnectCfmHandler",0x2d6);
        }
        iVar4 = *(int *)(iVar4 + 0xc);
        *(undefined4 *)(iVar4 + 0xf8) = 0;
        if (*(char *)(iVar4 + 0xd) == -1) {
          uVar7 = 1;
        }
        else {
          uVar7 = 2;
        }
        CsrBtCmConnectCfmMsgSend(param_1,uVar7,0xc);
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s","CsrBtCmRfcClientConnectCfmHandler",0x2e8);
      }
    }
  }
  else {
LAB_001b2164:
    uVar6 = (uint)*(ushort *)(iVar8 + 0x10);
    iVar4 = *(int *)(iVar4 + 0xc);
    if (uVar6 == 0) {
      uVar3 = *(undefined2 *)(iVar8 + 0x12);
      uVar1 = *(undefined2 *)(iVar8 + 0x14);
      *(uint *)(iVar4 + 8) = *(ushort *)(iVar8 + 0xe) | 0x20000;
      *(undefined4 *)(iVar4 + 0xf8) = 0;
      *(undefined2 *)(iVar4 + 0xe6) = uVar3;
      *(undefined2 *)(iVar4 + 0x18) = uVar1;
      local_30[0] = uVar6;
      returnAclConnectionElement
                (param_1,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8),local_30);
      if (local_30[0] != 0) {
        *(undefined2 *)(local_30[0] + 0x5e) = *(undefined2 *)(iVar4 + 0x1a);
      }
      if (*(char *)((int)param_1 + 0x5c9) == '\0') {
        *(undefined2 *)(param_1 + 0x68) = 0;
        *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
        param_1[0x173] = 1;
        CsrBtCmDmWriteLpSettingsReqMsgSend
                  (*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
      }
      else {
        uVar1 = *(undefined2 *)(iVar4 + 8);
        param_1[0x173] = 2;
        RfcDisconnectReqSend(uVar1);
      }
    }
    else {
      iVar5 = FUN_001b13c0(param_1,uVar6,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14)
                           ,0);
      if (iVar5 == 0) {
        if (*(short *)(iVar8 + 0x10) == 0x1002) {
          uVar2 = *(ushort *)(iVar8 + 0xe);
          *(uint *)(iVar4 + 0xf8) = uVar2 | 0x20000;
          if ((*(char *)((int)param_1 + 0x5c9) != '\0') && (param_1[0x173] != 2)) {
            param_1[0x173] = 2;
            RfcDisconnectReqSend(uVar2);
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0xf8);
          }
        }
        else {
          CsrBtPortParDefault(local_30);
          *(undefined4 *)(iVar4 + 0xf8) = 0;
          if (*(char *)(iVar4 + 0xd) == -1) {
            uVar7 = 1;
          }
          else {
            uVar7 = 2;
          }
          CsrBtCmConnectCfmMsgSend(param_1,uVar7,0xc);
        }
      }
      else {
        CsrBtCmSmSppRepairIndSend
                  (param_1,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
        param_1[0x173] = 3;
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
