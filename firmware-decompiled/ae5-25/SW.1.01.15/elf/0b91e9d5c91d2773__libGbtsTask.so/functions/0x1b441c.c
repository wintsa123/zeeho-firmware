// 功能：调用 CsrBtCmDmScoConnectCfmMsgSend 发送确认消息。
// 名称：CsrBtCmDmScoConnectReqHandler
// 地址：0x1b441c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmScoConnectReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined2 *puVar7;
  int iVar8;
  int *piVar9;
  int local_28;
  int local_24;

  iVar8 = *param_1;
  local_24 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar8 + 8);
  if (iVar2 == 0) {
    CsrBtCmDmLocalQueueHandler();
    uVar1 = *(undefined2 *)(iVar8 + 2);
    puVar7 = (undefined2 *)CsrPmemAlloc(0x1c);
    *(undefined4 *)(puVar7 + 2) = 0;
    *puVar7 = 0x8005;
    *(undefined1 *)(puVar7 + 10) = 0;
    *(undefined1 *)(puVar7 + 8) = 0;
    *(undefined1 *)(puVar7 + 4) = 0;
    puVar7[6] = 0;
    *(undefined1 *)((int)puVar7 + 9) = 0;
    puVar7[7] = 0;
    *(undefined1 *)(puVar7 + 5) = 0;
    puVar7[0xb] = 4;
    puVar7[0xc] = 0xc;
    puVar7[9] = 0xffff;
    CsrSchedMessagePut(uVar1,0x104,puVar7);
    goto LAB_001b44ac;
  }
  puVar7 = *(undefined2 **)(iVar2 + 0xc);
  piVar9 = (int *)(puVar7 + 8);
  returnAclConnectionElement(param_1,*piVar9,*(undefined4 *)(puVar7 + 10),&local_28);
  if (local_28 == 0) {
    uVar5 = 4;
  }
  else {
    iVar3 = CsrBtCmScoCreatePacketTypeArray
                      (param_1,iVar8 + 0x10,*(undefined2 *)(iVar8 + 0xc),*(undefined4 *)(puVar7 + 8)
                       ,*(undefined4 *)(puVar7 + 10),puVar7 + 0x62);
    if (iVar3 != 0) {
      if (puVar7[0x57] == -1) {
        if (*(int *)(puVar7 + 0x12) == 0xc) {
          if (*(char *)(puVar7 + 0x14) != '\x03') {
            uVar4 = returnNumberOfScoConnection(param_1);
            if (2 < uVar4) {
              CsrBtCmDmScoConnectCfmMsgSend(*puVar7,*(undefined4 *)(puVar7 + 4),0,0,0x11,0xc);
              CsrBtCmDmLocalQueueHandler();
              goto LAB_001b44ac;
            }
            bVar6 = *(byte *)(iVar8 + 4);
            uVar4 = (uint)bVar6;
            if ((uVar4 + 2 & 0xff) < 2) {
              if (uVar4 == 0xfe) {
                bVar6 = 0;
                goto LAB_001b45a6;
              }
LAB_001b456c:
              if (*(char *)(iVar8 + 5) == '\0' && uVar4 != 0xff) {
                CsrBtCmDmScoConnectCfmMsgSend(*puVar7,*(undefined4 *)(puVar7 + 4),0,0,0x10,0xc);
                CsrBtCmDmLocalQueueHandler();
                goto LAB_001b44ac;
              }
              uVar4 = CsrBtCmDmFindFreePcmSlot(param_1);
              *(char *)(puVar7 + 0x60) = (char)uVar4;
              if (uVar4 < 5) goto LAB_001b45aa;
              uVar1 = *puVar7;
              uVar5 = 0xf;
            }
            else {
              if ((uVar4 != 0) &&
                 ((4 < uVar4 || (*(short *)((int)param_1 + uVar4 * 2 + 0xc6) != -1))))
              goto LAB_001b456c;
LAB_001b45a6:
              *(byte *)(puVar7 + 0x60) = bVar6;
LAB_001b45aa:
              *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(iVar2 + 8);
              if (*(char *)(puVar7 + 0x60) != '\0') {
                iVar2 = ap_is_log_enable();
                if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
                  __android_log_print(4,&DAT_002fd634,0x318620,*(undefined1 *)(puVar7 + 0x60));
                }
                *(undefined2 *)((int)param_1 + (uint)*(byte *)(puVar7 + 0x60) * 2 + 0xc6) = 0xfffe;
              }
              if (((*(char *)(local_28 + 0x6e) == '\0') ||
                  (iVar2 = CsrBtCmRoleSwitchBeforeScoSetupNeeded(param_1), iVar2 == 0)) ||
                 (iVar2 = CsrBtCmRoleSwitchAllowedByUpperLayer(local_28), iVar2 == 0)) {
                *(undefined1 *)(param_1 + 99) = 0;
                iVar2 = *(int *)(puVar7 + 10);
                param_1[0x30] = *piVar9;
                param_1[0x31] = iVar2;
                CsrBtCmRfcScoConnectReqHandler(param_1,param_1[0x30],param_1[0x31]);
                goto LAB_001b44ac;
              }
              *(undefined1 *)((int)param_1 + 0x58d) = 0;
              *(undefined1 *)((int)param_1 + 0x31) = *(undefined1 *)(puVar7 + 0x14);
              CsrBtCmDmClearRoleCheckedFlag(param_1);
              if (*(char *)(puVar7 + 0x14) == '\0') {
                *(undefined1 *)(param_1 + 99) = 0;
                *(undefined1 *)((int)param_1 + 0x32) = 1;
                iVar2 = *(int *)(puVar7 + 10);
                param_1[0x15] = *piVar9;
                param_1[0x16] = iVar2;
                dm_hci_switch_role(piVar9,0);
                goto LAB_001b44ac;
              }
              if (*(char *)(puVar7 + 0x14) == '\x02') {
                param_1[0x1e] = 4;
                iVar2 = *(int *)(puVar7 + 10);
                param_1[100] = *piVar9;
                param_1[0x65] = iVar2;
                *(undefined1 *)(param_1 + 0xc) = 0;
                dm_hci_exit_sniff_mode(piVar9,0);
                goto LAB_001b44ac;
              }
              *(undefined1 *)(param_1 + 0xb) = 0xff;
              uVar5 = 2;
              uVar1 = *puVar7;
            }
            CsrBtCmDmScoConnectCfmMsgSend(uVar1,*(undefined4 *)(puVar7 + 4),0,0,uVar5,0xc);
            CsrBtCmDmLocalQueueHandler();
            goto LAB_001b44ac;
          }
          uVar5 = 1;
        }
        else {
          uVar5 = 4;
        }
      }
      else if (*(int *)(puVar7 + 0x12) == 0xc) {
        uVar5 = 0xd;
      }
      else {
        uVar5 = 4;
      }
      CsrBtCmDmScoConnectCfmMsgSend(*puVar7,*(undefined4 *)(puVar7 + 4),0,0,uVar5,0xc);
      CsrBtCmDmLocalQueueHandler();
      goto LAB_001b44ac;
    }
    if (local_28 == 0) {
      uVar5 = 4;
    }
    else {
      uVar5 = 0xe;
    }
  }
  CsrBtCmScoFreePacketTypeArray(puVar7 + 0x62);
  CsrBtCmDmScoConnectCfmMsgSend(*puVar7,*(undefined4 *)(puVar7 + 4),0,0,uVar5,0xc);
  CsrBtCmDmLocalQueueHandler();
LAB_001b44ac:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
