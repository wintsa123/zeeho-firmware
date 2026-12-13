// 功能：调用 CsrBtCmConnectAcceptCfmMsgSend 发送确认消息。
// 名称：CsrBtCmDmHciWriteScanEnableCompleteHandler
// 地址：0x19a084
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002888be) */
/* WARNING: Removing unreachable block (ram,0x002888c8) */

void CsrBtCmDmHciWriteScanEnableCompleteHandler(int *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined1 uStack_29;
  uint uStack_28;
  int iStack_24;

  iVar3 = __stack_chk_guard;
  iVar10 = *param_1;
  uVar8 = (ushort)*(byte *)(iVar10 + 4);
  if (uVar8 == 0) {
    *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)((int)param_1 + 0xd5);
    iVar5 = __stack_chk_guard;
    if ((char)param_1[0xe] == '\0') {
      uVar8 = (ushort)*(byte *)(iVar10 + 4);
      if (uVar8 != 0) goto LAB_0019a0e2;
      if (iVar3 != __stack_chk_guard) goto LAB_0019a106;
      sVar9 = 0xc;
LAB_000dd5b8:
      iStack_24 = __stack_chk_guard;
      switch((char)param_1[99]) {
      case '\0':
        iVar10 = param_1[0x174];
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"%s %d","csrBtCmWriteScanEnableRfcCompleteHandler",
                              0x8d);
        }
        if (iVar10 != 0) {
          iVar3 = *(int *)(iVar10 + 0xc);
          if (iVar3 != 0) {
            switch(*(undefined4 *)(iVar3 + 0x24)) {
            case 4:
              uVar2 = *(undefined1 *)(iVar10 + 8);
              if (uVar8 != 0 || sVar9 != 0xc) {
                CsrBtCmConnectAcceptCfmMsgSend(param_1,iVar10,uVar8,sVar9);
                goto LAB_00199ba4;
              }
              uVar6 = (uint)*(ushort *)((int)param_1 + 0x5c6);
              *(undefined4 *)(iVar3 + 0x24) = 0;
              if (uVar6 != 0) {
                if (1999 < uVar6) {
                  uVar6 = 2000;
                }
                uVar4 = CsrSchedTimerSet(uVar6 * 1000000,&DAT_00199829,uVar2,param_1);
                *(undefined4 *)(iVar3 + 0x20) = uVar4;
                *(undefined1 *)(iVar3 + 0x1c) = 1;
              }
              iVar3 = ap_is_log_enable();
              if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                    "csrBtCmConnectableHandler",0x7d);
              }
              goto LAB_00199b9e;
            case 5:
            case 6:
              if (param_1[0x68] != 0xc0000) {
                param_1[0x17d] = 0;
                CsrBtCmConnectAcceptCfmMsgSend
                          (param_1,iVar10,(short)param_1[0x68],*(undefined2 *)((int)param_1 + 0x1a2)
                          );
                CsrBtCmDmLocalQueueHandler();
                goto switchD_001999c0_caseD_3;
              }
              puVar12 = (undefined4 *)(iVar3 + 0x10);
              iVar5 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                                (param_1,*puVar12,*(undefined4 *)(iVar3 + 0x14));
              if (iVar5 != 0) {
                uVar2 = CsrBtCmDmReturnActualMode(param_1,*puVar12,*(undefined4 *)(iVar3 + 0x14));
                *(undefined1 *)(iVar3 + 0x28) = uVar2;
                CsrBtCmConnectAcceptCfmMsgSend(param_1,iVar10,0,0xc);
                CsrBtCmDmLocalQueueHandler();
                if ((*(char *)(iVar3 + 0x28) != '\0') &&
                   (returnAclConnectionElement
                              (param_1,*puVar12,*(undefined4 *)(iVar3 + 0x14),&uStack_28),
                   uStack_28 != 0)) {
                  if (*(char *)(uStack_28 + 0x75) == '\0') {
                    CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(iVar3 + 8),0);
                    CsrBtCmPutMessageDownstream();
                  }
                  else {
                    CsrBtCmRfcModeChangeIndMsgSend
                              (iVar3,*(undefined2 *)(uStack_28 + 0x66),
                               *(undefined1 *)(uStack_28 + 0x77),0,0xc);
                  }
                }
                goto switchD_001999c0_caseD_3;
              }
LAB_00199f12:
              CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*puVar12,puVar12[1],0xff);
              goto switchD_001999c0_caseD_3;
            case 7:
              if (*(char *)(iVar3 + 0x1c) != '\0') {
                CsrSchedTimerCancel(*(undefined4 *)(iVar3 + 0x20),0);
                *(undefined4 *)(iVar3 + 0x20) = 0;
                *(undefined1 *)(iVar3 + 0x1c) = 0;
              }
              iVar5 = CsrBtCmIncomingSecRegisterDeregisterRequired
                                (param_1,*(undefined1 *)(iVar3 + 0xc));
              if (iVar5 != 0) {
                CsrBtScDeregisterReqSend(3,*(undefined1 *)(iVar3 + 0xc));
              }
              CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar3 + 0xac);
              cleanUpConnectionTable(iVar10 + 0xc);
              iVar3 = ap_is_log_enable();
              if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                    "csrBtCmWriteScanEnableRfcCompleteHandler",0xaa);
              }
              break;
            default:
              iVar3 = ap_is_log_enable();
              if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                    "csrBtCmWriteScanEnableRfcCompleteHandler",0xfa);
              }
              break;
            case 0xb:
            case 0xd:
              CsrBtCmConnectAcceptCfmMsgSend(param_1,iVar10,0x17,0xc);
              CsrBtCmDmLocalQueueHandler();
              goto switchD_001999c0_caseD_3;
            }
LAB_00199a94:
            BtCmServiceManagerLocalQueueHandler(param_1);
            CsrBtCmDmLocalQueueHandler();
            goto switchD_001999c0_caseD_3;
          }
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmWriteScanEnableRfcCompleteHandler",0x104);
          }
LAB_00199b9e:
          BtCmServiceManagerLocalQueueHandler(param_1);
        }
        break;
      case '\x01':
        iVar3 = param_1[0x184];
        if (iVar3 != 0) {
          iVar10 = *(int *)(iVar3 + 0xc);
          if (iVar10 != 0) {
            switch(*(undefined4 *)(iVar10 + 4)) {
            case 0x12:
              puVar12 = (undefined4 *)(iVar10 + 0x38);
              iVar5 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                                (param_1,*puVar12,*(undefined4 *)(iVar10 + 0x3c));
              if (iVar5 != 0) {
                uVar2 = CsrBtCmDmReturnActualMode(param_1,*puVar12,*(undefined4 *)(iVar10 + 0x3c));
                *(undefined1 *)(iVar10 + 0x4c) = uVar2;
                *(undefined4 *)(iVar10 + 4) = 0x19;
                CsrBtCmL2caConnectAcceptCfmHandler(param_1,iVar3,0,0xc);
                if ((*(char *)(iVar10 + 0x4c) != '\0') &&
                   (returnAclConnectionElement
                              (param_1,*puVar12,*(undefined4 *)(iVar10 + 0x3c),&uStack_28),
                   uStack_28 != 0)) {
                  if (*(char *)(uStack_28 + 0x75) == '\0') {
                    CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar10 + 0x10),0);
                    CsrBtCmPutMessageDownstream();
                  }
                  else {
                    CsrBtCmL2caModeChangeIndMsgSend
                              (iVar10,*(undefined2 *)(uStack_28 + 0x66),
                               *(undefined1 *)(uStack_28 + 0x77),0,0xc);
                  }
                }
                break;
              }
              goto LAB_00199f12;
            case 0x13:
              CsrBtCmL2caConnectAcceptCfmHandler(param_1,iVar3,0,0xc);
              break;
            default:
              iVar3 = ap_is_log_enable();
              if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                    "csrBtCmWriteScanEnableL2capCompleteHandler",0x193);
              }
              goto LAB_00199a94;
            case 0x18:
              if (uVar8 != 0 || sVar9 != 0xc) {
                CsrBtCmL2caConnectAcceptCfmHandler(param_1,iVar3,uVar8,sVar9);
                goto LAB_00199ba4;
              }
              *(undefined4 *)(iVar10 + 4) = 0;
              iVar3 = ap_is_log_enable();
              if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                    "csrBtCmWriteScanEnableL2capCompleteHandler",0x135);
              }
              goto LAB_00199b9e;
            case 0x1a:
              numberOfSecurityRegister
                        (param_1,*(undefined2 *)(iVar10 + 10),*(undefined4 *)(iVar10 + 0x38),
                         *(undefined4 *)(iVar10 + 0x3c),&uStack_29,&uStack_28);
              iVar5 = ap_is_log_enable();
              if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
                __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                    "csrBtCmWriteScanEnableL2capCompleteHandler",0x183);
              }
              BtCmServiceManagerLocalQueueHandler(param_1);
              if ((uStack_28 & 0xff) == 1) {
                CsrBtScDeregisterReqSend(2,*(undefined2 *)(iVar10 + 10));
              }
              CsrBtCmL2capClearL2capTableIndex(param_1,iVar3 + 0xc);
              CsrBtCmDmLocalQueueHandler();
            }
            goto switchD_001999c0_caseD_3;
          }
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmWriteScanEnableL2capCompleteHandler",0x19d);
          }
          goto LAB_00199b9e;
        }
        break;
      case '\x02':
        piVar11 = (int *)param_1[0x1eb];
        iVar3 = *piVar11;
        if (iVar3 == 0x20) {
          CsrBtCmBnepCancelConnectAcceptCfmMsgSend(*(undefined2 *)((int)param_1 + 0x7ba),0,0xc);
          CsrBtCmDmLocalQueueHandler();
          goto switchD_001999c0_caseD_3;
        }
        if (iVar3 == 0x21) {
          CsrBtCmBnepCancelConnectAcceptCfmMsgSend(*(undefined2 *)((int)param_1 + 0x7ba),0,0xc);
          CsrBtCmBnepClearBnepTableIndex(piVar11);
          CsrBtCmDmLocalQueueHandler();
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmWriteScanEnableBnepCompleteHandler",0x1cb);
          }
          BtCmServiceManagerLocalQueueHandler(param_1);
          goto switchD_001999c0_caseD_3;
        }
        if (iVar3 == 0x1f) {
          CsrBtCmBnepConnectAcceptCfmMsgSend
                    (param_1,*(undefined2 *)((int)param_1 + 0x7ba),uVar8,sVar9);
          if (uVar8 == 0 && sVar9 == 0xc) {
            *piVar11 = 0;
          }
          else {
            CsrBtCmBnepClearBnepTableIndex(piVar11);
          }
          *(undefined1 *)(param_1 + 0x1ee) = 0;
          CsrBtCmDmLocalQueueHandler();
          goto switchD_001999c0_caseD_3;
        }
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "csrBtCmWriteScanEnableBnepCompleteHandler",0x1d0);
        }
        goto LAB_00199a94;
      default:
        goto switchD_001999c0_caseD_3;
      case '\x05':
        if (uVar8 == 0 && sVar9 == 0xc) {
          if (param_1[2] == 0xe) {
            RfcInitReqSend(CSR_BT_CM_IFACEQUEUE);
          }
          else {
            iVar3 = param_1[4];
            puVar7 = (undefined2 *)CsrPmemAlloc(6);
            *puVar7 = 0x850c;
            puVar7[1] = 0;
            puVar7[2] = 0xc;
            CsrSchedMessagePut((short)iVar3,0x104,puVar7);
            CsrBtCmDmLocalQueueHandler();
          }
          goto switchD_001999c0_caseD_3;
        }
        if ((param_1[2] == 0xe) ||
           (bVar1 = *(byte *)(param_1 + 0x3c), *(byte *)(param_1 + 0x3c) = bVar1 + 1, bVar1 < 10)) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"BtCmWriteScanEnableCmCompleteHandler write scan");
          }
          uVar4 = returnConnectAbleParameters(param_1);
          dm_hci_write_scan_enable(uVar4,0);
          goto switchD_001999c0_caseD_3;
        }
        iVar3 = param_1[4];
        puVar7 = (undefined2 *)CsrPmemAlloc(6);
        puVar7[1] = uVar8;
        puVar7[2] = sVar9;
        *puVar7 = 0x850c;
        CsrSchedMessagePut((short)iVar3,0x104);
      }
LAB_00199ba4:
      CsrBtCmDmLocalQueueHandler();
switchD_001999c0_caseD_3:
      if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    uVar8 = (ushort)*(byte *)(iVar10 + 4);
    if (uVar8 == 0) {
      if (iVar3 == __stack_chk_guard) {
        puVar7 = (undefined2 *)CsrPmemAlloc(4);
        *(undefined1 *)(puVar7 + 1) = 0;
        *(undefined1 *)((int)puVar7 + 3) = 0;
        *puVar7 = 0x1803;
        if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar7);
        return;
      }
      goto LAB_0019a106;
    }
  }
  else if ((char)param_1[0xe] == '\0') {
LAB_0019a0e2:
    if (iVar3 != __stack_chk_guard) goto LAB_0019a106;
    sVar9 = 0;
    goto LAB_000dd5b8;
  }
  if (iVar3 == __stack_chk_guard) {
    CsrBtCmSendDeviceUnderTestComplete((short)param_1[4],uVar8,2);
    return;
  }
LAB_0019a106:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
