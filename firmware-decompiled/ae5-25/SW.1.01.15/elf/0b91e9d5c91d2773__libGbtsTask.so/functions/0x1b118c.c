// 功能：调用 CsrBtCmConnectCfmMsgSend 发送确认消息。
// 名称：CsrBtCmRfcArrivalHandler
// 地址：0x1b118c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcArrivalHandler(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  byte bVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  undefined2 uVar14;
  int iVar15;
  undefined2 *puVar16;
  int iVar17;
  char *pcVar18;
  undefined2 *puVar19;
  undefined4 uVar20;
  uint uVar21;
  int *piVar22;
  bool bVar23;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  code *pcStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  char *local_20;
  uint local_1c;

  uVar13 = __stack_chk_guard;
  puVar16 = (undefined2 *)*param_1;
  switch(*puVar16) {
  case 0x680:
    *(undefined1 *)(param_1 + 1) = 0;
    uVar14 = CSR_BT_CM_IFACEQUEUE;
    uStack_24 = __stack_chk_guard;
    puVar16 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined1 *)((int)puVar16 + 3) = 0;
    uVar13 = __stack_chk_guard;
    *(undefined1 *)(puVar16 + 2) = 0;
    *(undefined1 *)((int)puVar16 + 5) = 0;
    *(undefined1 *)(puVar16 + 3) = 0;
    *(undefined1 *)((int)puVar16 + 7) = 0;
    *(undefined1 *)(puVar16 + 4) = 0;
    *(undefined1 *)((int)puVar16 + 9) = 0;
    *(undefined1 *)(puVar16 + 5) = 0;
    *(undefined1 *)((int)puVar16 + 0xb) = 0;
    puVar16[1] = uVar14;
    puVar16[2] = 0;
    *puVar16 = 0x280;
    if (uStack_24 != uVar13) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar16);
    return;
  case 0x681:
    iVar8 = *param_1;
    uStack_24 = __stack_chk_guard;
    if (*(char *)(iVar8 + 5) != '\0') {
      cVar4 = *(char *)(iVar8 + 4);
      if ((*(char *)((int)param_1 + 0x1a6) == '\0') || (*(char *)((int)param_1 + 0x1a6) == cVar4)) {
        uStack_30 = (uint)*(ushort *)(param_1 + 0x69);
        FUN_001b35b4((short)param_1[0x5c],cVar4,0,0xc);
        pcVar18 = (char *)param_1[0x175];
        uVar1 = *(undefined1 *)(iVar8 + 4);
        if (pcVar18 == (char *)0x0) {
          *(undefined1 *)(param_1 + 0x172) = 0x1e;
          pcVar18 = (char *)CsrPmemAlloc(0x3c);
          bVar5 = *(byte *)(param_1 + 0x172);
          param_1[0x175] = (int)pcVar18;
          if (bVar5 == 0) {
            uVar13 = 0;
          }
          else {
            pcVar9 = pcVar18;
            do {
              *pcVar9 = -1;
              pcVar12 = pcVar9 + 2;
              pcVar9[1] = '\0';
              pcVar9 = pcVar12;
            } while (pcVar12 != pcVar18 + (uint)bVar5 * 2);
            pcVar18 = (char *)param_1[0x175];
            uVar13 = 0;
          }
LAB_001b39e2:
          pcVar18[uVar13 + 1] = '\x01';
          *(undefined1 *)(param_1[0x175] + uVar13) = uVar1;
        }
        else {
          uVar21 = (uint)*(byte *)(param_1 + 0x172);
          if (uVar21 == 0) {
LAB_001b3980:
            *(char *)(param_1 + 0x172) = (char)(uVar21 + 0x1e);
            pcVar18 = (char *)CsrPmemAlloc((uVar21 + 0x1e & 0xff) << 1);
            bVar5 = *(byte *)(param_1 + 0x172);
            if (bVar5 != 0) {
              pcVar9 = pcVar18;
              do {
                *pcVar9 = -1;
                pcVar12 = pcVar9 + 2;
                pcVar9[1] = '\0';
                pcVar9 = pcVar12;
              } while (pcVar12 != pcVar18 + (uint)bVar5 * 2);
            }
            if (uVar21 != 0) {
              iVar8 = 0;
              do {
                *(undefined2 *)(pcVar18 + iVar8) = *(undefined2 *)(param_1[0x175] + iVar8);
                iVar8 = iVar8 + 2;
              } while (iVar8 != ((uVar21 - 1 & 0xff) + 1) * 2);
            }
            CsrPmemFree(param_1[0x175]);
            uVar13 = uVar21 << 1;
            param_1[0x175] = (int)pcVar18;
            goto LAB_001b39e2;
          }
          uVar13 = 0;
          if (*pcVar18 == -1) goto LAB_001b39e2;
          do {
            uVar13 = uVar13 + 1;
            if (uVar13 == uVar21) goto LAB_001b3980;
          } while (pcVar18[uVar13 * 2] != -1);
          iVar8 = (uVar13 & 0xff) * 2;
          pcVar18[iVar8 + 1] = '\x01';
          *(undefined1 *)(param_1[0x175] + iVar8) = uVar1;
        }
        *(undefined1 *)((int)param_1 + 0x1a6) = 0;
        iVar8 = ap_is_log_enable();
        goto joined_r0x001b3928;
      }
      RfcUnregisterReqSend(cVar4);
    }
    uStack_30 = (uint)*(ushort *)(param_1 + 0x69);
    FUN_001b35b4((short)param_1[0x5c],0xff,0x2b,10);
    *(undefined1 *)((int)param_1 + 0x1a6) = 0;
    iVar8 = ap_is_log_enable();
joined_r0x001b3928:
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      uStack_30 = 0xf9;
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x318590);
    }
    if (uStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  case 0x682:
  case 0x690:
  case 0x691:
  case 0x693:
  case 0x694:
    break;
  default:
    local_1c = 0x9f;
    local_20 =
    "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_rfc_arrival_handler.c"
    ;
    CsrStateEventExceptionWithInfo(&DAT_003157dc,6,*puVar16,(short)param_1[2]);
    break;
  case 0x685:
    piVar22 = param_1 + 0x176;
    iVar15 = *param_1;
    uStack_24 = __stack_chk_guard;
    CsrBtCmReturnConnIdServerStruct(&uStack_38,0,*(undefined1 *)(iVar15 + 0xc));
    pcStack_44 = CsrBtCmRfcFindRfcConnElementFromConnIdRemoteServer;
    iVar8 = CsrCmnListSearch(piVar22,CsrBtCmRfcFindRfcConnElementFromConnIdRemoteServer,&uStack_38);
    iVar17 = ap_is_log_enable();
    if ((iVar17 != 0) && (iVar17 = get_log_level(), 1 < iVar17)) {
      uStack_50 = (uint)*(ushort *)(iVar15 + 0x10);
      __android_log_print(4,&DAT_002fd634,0x318430,*(undefined1 *)((int)param_1 + 0x5c9));
    }
    if (iVar8 == 0) {
      if (*(char *)((int)param_1 + 0x5c9) != '\0') {
        CsrBtCmReturnConnIdServerStruct
                  (&uStack_40,*(ushort *)(iVar15 + 0xe) | 0x20000,*(undefined1 *)(iVar15 + 0xc));
        uStack_38 = uStack_40;
        uStack_34 = uStack_3c;
        iVar8 = CsrCmnListSearch(piVar22,pcStack_44,&uStack_38);
        if (iVar8 != 0) goto LAB_001b2164;
      }
      if (*(short *)(iVar15 + 0x10) == 0x1006) {
        CsrBtCmReturnConnIdServerStruct
                  (&uStack_40,*(ushort *)(iVar15 + 0xe) | 0x20000,*(undefined1 *)(iVar15 + 0xc));
        uStack_38 = uStack_40;
        uStack_34 = uStack_3c;
        iVar8 = CsrCmnListSearch(piVar22,pcStack_44,&uStack_38);
        CsrBtPortParDefault(&uStack_30);
        if (iVar8 == 0) {
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            uStack_50 = 0x2e3;
            __android_log_print(4,&DAT_002fd634,0x3184a0,"CsrBtCmRfcClientConnectCfmHandler");
          }
          CsrBtCmServiceManagerLocalQueueHandlerExt(param_1,0);
        }
        else {
          iVar17 = ap_is_log_enable();
          if ((iVar17 != 0) && (iVar17 = get_log_level(), 1 < iVar17)) {
            uStack_50 = 0x2d6;
            __android_log_print(4,&DAT_002fd634,0x318470,"CsrBtCmRfcClientConnectCfmHandler");
          }
          iVar8 = *(int *)(iVar8 + 0xc);
          *(undefined4 *)(iVar8 + 0xf8) = 0;
          if (*(char *)(iVar8 + 0xd) == -1) {
            uVar11 = 1;
          }
          else {
            uVar11 = 2;
          }
          CsrBtCmConnectCfmMsgSend(param_1,uVar11,0xc);
        }
      }
      else {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          uStack_50 = 0x2e8;
          __android_log_print(4,&DAT_002fd634,"%s","CsrBtCmRfcClientConnectCfmHandler");
        }
      }
    }
    else {
LAB_001b2164:
      uVar13 = (uint)*(ushort *)(iVar15 + 0x10);
      iVar8 = *(int *)(iVar8 + 0xc);
      if (uVar13 == 0) {
        uVar7 = *(undefined2 *)(iVar15 + 0x12);
        uVar14 = *(undefined2 *)(iVar15 + 0x14);
        *(uint *)(iVar8 + 8) = *(ushort *)(iVar15 + 0xe) | 0x20000;
        *(undefined4 *)(iVar8 + 0xf8) = 0;
        *(undefined2 *)(iVar8 + 0xe6) = uVar7;
        *(undefined2 *)(iVar8 + 0x18) = uVar14;
        uStack_30 = uVar13;
        returnAclConnectionElement
                  (param_1,*(undefined4 *)(iVar15 + 4),*(undefined4 *)(iVar15 + 8),&uStack_30);
        if (uStack_30 != 0) {
          *(undefined2 *)(uStack_30 + 0x5e) = *(undefined2 *)(iVar8 + 0x1a);
        }
        if (*(char *)((int)param_1 + 0x5c9) == '\0') {
          *(undefined2 *)(param_1 + 0x68) = 0;
          *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
          param_1[0x173] = 1;
          CsrBtCmDmWriteLpSettingsReqMsgSend
                    (*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
        }
        else {
          uVar14 = *(undefined2 *)(iVar8 + 8);
          param_1[0x173] = 2;
          RfcDisconnectReqSend(uVar14);
        }
      }
      else {
        uStack_50 = 0;
        iVar17 = FUN_001b13c0(param_1,uVar13,*(undefined4 *)(iVar8 + 0x10),
                              *(undefined4 *)(iVar8 + 0x14));
        if (iVar17 == 0) {
          if (*(short *)(iVar15 + 0x10) == 0x1002) {
            uVar2 = *(ushort *)(iVar15 + 0xe);
            *(uint *)(iVar8 + 0xf8) = uVar2 | 0x20000;
            if ((*(char *)((int)param_1 + 0x5c9) != '\0') && (param_1[0x173] != 2)) {
              param_1[0x173] = 2;
              RfcDisconnectReqSend(uVar2);
              *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0xf8);
            }
          }
          else {
            CsrBtPortParDefault(&uStack_30);
            *(undefined4 *)(iVar8 + 0xf8) = 0;
            if (*(char *)(iVar8 + 0xd) == -1) {
              uVar11 = 1;
            }
            else {
              uVar11 = 2;
            }
            CsrBtCmConnectCfmMsgSend(param_1,uVar11,0xc);
          }
        }
        else {
          CsrBtCmSmSppRepairIndSend
                    (param_1,*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
          param_1[0x173] = 3;
        }
      }
    }
    if (uStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x686:
    iVar17 = *param_1;
    uStack_2c = __stack_chk_guard;
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,&DAT_002fd634,0x3184f0);
    }
    CsrBtCmReturnConnIdLocalRemoteServersStruct
              (&uStack_58,0,*(undefined1 *)(iVar17 + 0xc),0xff,*(undefined4 *)(iVar17 + 4),
               *(undefined4 *)(iVar17 + 8));
    uStack_3c = uStack_58;
    uStack_38 = uStack_54;
    uStack_34 = uStack_50;
    uStack_30 = uStack_4c;
    iVar8 = CsrCmnListSearch(param_1 + 0x176,
                             CsrBtCmRfcFindRfcConnElementFromConnIdLocalRemoteServers,&uStack_3c);
    if (iVar8 == 0) {
      uStack_40 = (uStack_40 >> 8 & 0xff) << 8;
      pcStack_44 = (code *)iVar8;
      CsrBtCmReturnConnIdLocalRemoteServersStruct
                (&uStack_58,0,*(undefined1 *)(iVar17 + 0xc),0xff,0,uStack_40);
      uStack_3c = uStack_58;
      uStack_38 = uStack_54;
      uStack_34 = uStack_50;
      uStack_30 = uStack_4c;
      iVar8 = CsrCmnListSearch(param_1 + 0x176,
                               CsrBtCmRfcFindRfcConnElementFromConnIdLocalRemoteServers,&uStack_3c);
      if (iVar8 == 0) {
        RfcServerConnectResSend
                  (*(undefined1 *)(iVar17 + 0xd),*(undefined2 *)(iVar17 + 0xe),0x1001,0,0,0x19,0,0,0
                   ,0,0xfa);
        if (*(char *)((int)param_1 + 0x19e) != '\0') {
          uVar14 = 0;
          if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
            uVar14 = *(undefined2 *)*param_1;
          }
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            __android_log_print(4,&DAT_002fd634,0x318530,"CsrBtCmRfcServerConnectIndHandler",0x389,
                                uVar14);
          }
          CsrMutexLock(param_1 + 0x5d);
          *(undefined1 *)((int)param_1 + 0x172) = 1;
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
            __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d",
                                "CsrBtCmRfcServerConnectIndHandler",
                                *(undefined1 *)((int)param_1 + 0x172));
          }
          CsrMutexUnlock(param_1 + 0x5d);
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "CsrBtCmRfcServerConnectIndHandler",0x38f);
          }
          BtCmServiceManagerLocalQueueHandler(param_1);
        }
        goto LAB_001b25a8;
      }
    }
    iVar15 = *(int *)(iVar8 + 0xc);
    if (*(char *)(iVar15 + 0x1c) != '\0') {
      CsrSchedTimerCancel(*(undefined4 *)(iVar15 + 0x20),0);
      *(undefined4 *)(iVar15 + 0x20) = 0;
      *(undefined1 *)(iVar15 + 0x1c) = 0;
    }
    if (*(short *)(iVar17 + 0x12) == 0) {
      piVar22 = param_1 + 0x5d;
      CsrMutexLock(piVar22);
      if (*(char *)((int)param_1 + 0x172) == '\0') {
        CsrMutexUnlock(piVar22);
        *(uint *)(iVar15 + 8) = *(ushort *)(iVar17 + 0xe) | 0x20000;
        uVar11 = *(undefined4 *)(iVar17 + 8);
        *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar17 + 4);
        *(undefined4 *)(iVar15 + 0x14) = uVar11;
        uVar11 = CsrBtCmRfcDetermineMtu
                           (param_1,*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0x14),0)
        ;
        *(short *)(iVar15 + 0x18) = (short)uVar11;
        param_1[0x174] = iVar8;
        *(undefined4 *)(iVar15 + 0x24) = 5;
        RfcServerConnectResSend
                  (*(undefined1 *)(iVar17 + 0xd),*(undefined2 *)(iVar17 + 0xe),0x1000,uVar11,0,0x19,
                   0,0,*(undefined1 *)(iVar15 + 0xf4),*(undefined1 *)(iVar15 + 0xf6),
                   *(undefined1 *)(iVar15 + 0xf7));
        uVar14 = 0;
        if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
          uVar14 = *(undefined2 *)*param_1;
        }
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,0x318514,"CsrBtCmRfcServerConnectIndHandler",0x361,
                              uVar14);
        }
        CsrMutexLock(piVar22);
        *(undefined1 *)((int)param_1 + 0x172) = 1;
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d",
                              "CsrBtCmRfcServerConnectIndHandler",
                              *(undefined1 *)((int)param_1 + 0x172));
        }
        CsrMutexUnlock(piVar22);
        iVar8 = CsrSchedTimerSet(0x7d0000,csrBtCmSminprogressTimeout,0,param_1);
        param_1[0x6a] = iVar8;
      }
      else {
        CsrMutexUnlock(piVar22);
        CsrMessageQueuePush(param_1 + 0x66,6,*param_1);
        *param_1 = 0;
      }
    }
    else {
      RfcServerConnectResSend
                (*(undefined1 *)(iVar17 + 0xd),*(undefined2 *)(iVar17 + 0xe),0x1001,0,0,0x19,0,0,0,0
                 ,0xfa);
    }
LAB_001b25a8:
    if (uStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x687:
    iVar15 = *param_1;
    local_1c = __stack_chk_guard;
    local_20 = (char *)(*(ushort *)(iVar15 + 0xe) | 0x20000);
    iVar8 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_20);
    iVar17 = ap_is_log_enable();
    if ((iVar17 != 0) && (iVar17 = get_log_level(), 1 < iVar17)) {
      __android_log_print(4,&DAT_002fd634,0x3184cc);
    }
    if (iVar8 != 0) {
      sVar3 = *(short *)(iVar15 + 0x10);
      iVar17 = *(int *)(iVar8 + 0xc);
      uVar14 = *(undefined2 *)(iVar15 + 0x14);
      param_1[0x174] = iVar8;
      *(undefined4 *)(iVar17 + 0x24) = 6;
      *(undefined2 *)(iVar17 + 0x18) = uVar14;
      if (sVar3 == 0) {
        *(undefined2 *)(param_1 + 0x68) = 0;
        *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
      }
      else {
        *(undefined4 *)(iVar17 + 8) = 0;
        *(short *)(param_1 + 0x68) = sVar3;
        *(undefined2 *)((int)param_1 + 0x1a2) = 10;
      }
      CsrBtCmWriteClassOfDevice(0);
    }
    if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x688:
  case 0x689:
    iVar17 = *param_1;
    uStack_2c = __stack_chk_guard;
    uStack_30 = *(ushort *)(iVar17 + 4) | 0x20000;
    iVar8 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&uStack_30);
    if (iVar8 == 0) {
      iVar8 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtPendingConnId,
                               &uStack_30);
      if ((iVar8 != 0) && (iVar8 = *(int *)(iVar8 + 0xc), *(int *)(iVar8 + 0x24) == 2)) {
        uVar14 = *(undefined2 *)(iVar17 + 6);
        *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0xf8);
        if (*(char *)((int)param_1 + 0x5c9) == '\0') {
          *(undefined2 *)(param_1 + 0x68) = uVar14;
          *(undefined2 *)((int)param_1 + 0x1a2) = 10;
        }
        else {
          *(undefined2 *)(param_1 + 0x68) = 3;
          *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
        }
        CsrBtCmRfcCommonErrorHandler(param_1);
      }
    }
    else {
      iVar15 = *(int *)(iVar8 + 0xc);
      switch(*(undefined4 *)(iVar15 + 0x24)) {
      case 2:
        if (*(char *)((int)param_1 + 0x5c9) == '\0') {
          *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(iVar17 + 6);
          *(undefined2 *)((int)param_1 + 0x1a2) = 10;
        }
        else {
          *(undefined2 *)(param_1 + 0x68) = 3;
          *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
        }
        CsrBtCmRfcCommonErrorHandler(param_1,iVar15);
        break;
      case 5:
        uVar14 = *(undefined2 *)(iVar17 + 6);
        *(undefined2 *)((int)param_1 + 0x1a2) = 10;
        *(undefined2 *)(param_1 + 0x68) = uVar14;
        *(undefined4 *)(iVar15 + 8) = 0;
        param_1[0x17d] = 0;
        CsrBtCmWriteClassOfDevice(0);
        break;
      case 6:
        uVar14 = *(undefined2 *)(iVar17 + 6);
        *(undefined2 *)((int)param_1 + 0x1a2) = 10;
        *(undefined2 *)(param_1 + 0x68) = uVar14;
        *(undefined4 *)(iVar15 + 8) = 0;
        param_1[0x17d] = 0;
        break;
      case 8:
        CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar15 + 0xac);
        uStack_34 = 1;
        uStack_38 = 1;
        CsrBtCmDisconnectIndMsgCleanupSend(param_1,iVar8,*(undefined2 *)(iVar17 + 6),10);
        break;
      case 9:
        uVar14 = *(undefined2 *)(iVar17 + 6);
        iVar17 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                           (param_1,*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0x14));
        iVar10 = CsrBtCmRfcReleaseStatus(uVar14,10);
        if (iVar17 == 0) {
          CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar15 + 0xac);
          uStack_38 = (uint)(iVar10 != 0);
          uStack_34 = 1;
          CsrBtCmDisconnectIndMsgCleanupSend(param_1,iVar8,uVar14,10);
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            uStack_38 = 0x3c;
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                0x318600);
          }
          BtCmServiceManagerLocalQueueHandler(param_1);
        }
        else {
          *(undefined2 *)(param_1 + 0x68) = uVar14;
          *(undefined2 *)((int)param_1 + 0x1a2) = 10;
          *(undefined4 *)(iVar15 + 0x24) = 10;
          CsrBtCmDmWriteLpSettingsReqMsgSend
                    (*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0x14),0);
        }
        break;
      case 10:
        iVar8 = CsrBtCmRfcReleaseStatus((short)param_1[0x68],*(undefined2 *)((int)param_1 + 0x1a2));
        if ((iVar8 == 0) &&
           (iVar8 = CsrBtCmRfcReleaseStatus(*(undefined2 *)(iVar17 + 6),10), iVar8 != 0)) {
          uVar14 = *(undefined2 *)(iVar17 + 6);
          *(undefined2 *)((int)param_1 + 0x1a2) = 10;
          *(undefined2 *)(param_1 + 0x68) = uVar14;
        }
        break;
      case 0xc:
        uVar14 = *(undefined2 *)(iVar17 + 6);
        *(undefined4 *)(iVar15 + 0x24) = 0;
        CsrBtCmModeChangeReqMsgSend
                  (param_1,*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(iVar15 + 0x14));
        CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar15 + 0xac);
        uStack_34 = 0;
        uStack_38 = 1;
        CsrBtCmDisconnectIndMsgCleanupSend(param_1,iVar8,uVar14,10);
      }
    }
    if (uStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x68a:
    iVar17 = *param_1;
    local_1c = __stack_chk_guard;
    local_20 = (char *)(*(ushort *)(iVar17 + 4) | 0x20000);
    iVar8 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_20);
    if (iVar8 != 0) {
      puVar16 = *(undefined2 **)(iVar8 + 0xc);
      if (*(short *)(iVar17 + 6) == 0x100e) {
        if (*(byte *)(puVar16 + 0x1f) < 2) {
          uVar14 = *puVar16;
          uVar11 = *(undefined4 *)(puVar16 + 4);
          uVar7 = puVar16[0x73];
          *(undefined1 *)((int)puVar16 + 0x3f) = 0;
          puVar16 = (undefined2 *)CsrPmemAlloc(0xc);
          *puVar16 = 0x8009;
          *(undefined4 *)(puVar16 + 2) = uVar11;
          puVar16[4] = uVar7;
          CsrSchedMessagePut(uVar14,0x104,puVar16);
        }
        else {
          *(undefined1 *)((int)puVar16 + 0x3f) = 1;
        }
      }
      else {
        if (*(char *)((int)puVar16 + 0x3f) == '\x01') {
          uVar14 = *puVar16;
          uVar11 = *(undefined4 *)(puVar16 + 4);
          uVar7 = puVar16[0x73];
          *(undefined1 *)((int)puVar16 + 0x3f) = 0;
          puVar19 = (undefined2 *)CsrPmemAlloc(0xc);
          *puVar19 = 0x8009;
          *(undefined4 *)(puVar19 + 2) = uVar11;
          puVar19[4] = uVar7;
          CsrSchedMessagePut(uVar14,0x104,puVar19);
        }
        cVar4 = *(char *)(puVar16 + 0x1f);
        *(char *)(puVar16 + 0x1f) = cVar4 + -1;
        if (*(char *)(puVar16 + 0x20) != '\0' && (char)(cVar4 + -1) == '\0') {
          *(undefined1 *)(puVar16 + 0x20) = 0;
          CsrBtCmDataBufferEmptyCfmSend(*puVar16,puVar16[0x73]);
        }
      }
    }
    if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x68b:
    iVar17 = *param_1;
    uStack_24 = __stack_chk_guard;
    uStack_28 = *(ushort *)(iVar17 + 4) | 0x20000;
    iVar8 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&uStack_28);
    if (iVar8 == 0) {
LAB_001b2b32:
      CsrMblkDestroy(*(undefined4 *)(iVar17 + 8));
      goto LAB_001b2b24;
    }
    puVar16 = *(undefined2 **)(iVar8 + 0xc);
    if (*(int *)(iVar17 + 8) == 0) goto LAB_001b2b24;
    iVar8 = CsrMblkGetLength(*(int *)(iVar17 + 8));
    *(short *)(iVar17 + 6) = (short)iVar8;
    if (iVar8 == 0) goto LAB_001b2b32;
    uVar13 = *(uint *)(puVar16 + 0x12);
    iVar8 = *param_1;
    if (uVar13 == 0xc) {
      if (*(char *)(puVar16 + 0x1c) != '\0') {
        uVar14 = *puVar16;
        *(undefined1 *)(puVar16 + 0x1c) = 0;
        uVar7 = *(undefined2 *)(iVar8 + 6);
        uVar20 = *(undefined4 *)(puVar16 + 4);
        uVar11 = CsrBtMblkConsumeToMemory(iVar8 + 8);
        uVar6 = puVar16[0x73];
        puVar16 = (undefined2 *)CsrPmemAlloc(0x14);
        puVar16[4] = uVar7;
        *(undefined4 *)(puVar16 + 2) = uVar20;
        *(undefined4 *)(puVar16 + 6) = uVar11;
        puVar16[8] = uVar6;
        *puVar16 = 0x8008;
        CsrSchedMessagePut(uVar14,0x104,puVar16);
        goto LAB_001b2b24;
      }
LAB_001b2b3a:
      uVar13 = (uint)(ushort)puVar16[0x1e];
      if (*(int *)(puVar16 + uVar13 * 2 + 0x22) == 0) {
        *(int *)(puVar16 + uVar13 * 2 + 0x22) = iVar8;
        *param_1 = 0;
        if ((uVar13 + 1 & 0xffff) < 0x19) {
          puVar16[0x1e] = (short)(uVar13 + 1);
        }
        else {
          puVar16[0x1e] = 0;
        }
        goto LAB_001b2b24;
      }
    }
    else {
      bVar23 = 1 < uVar13;
      if (uVar13 != 2) {
        bVar23 = uVar13 != 5;
      }
      if (!bVar23 || (uVar13 == 2 || uVar13 == 6)) goto LAB_001b2b3a;
    }
    CsrMblkDestroy(*(undefined4 *)(iVar8 + 8));
LAB_001b2b24:
    if (uStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x68c:
    iVar17 = *param_1;
    uStack_24 = __stack_chk_guard;
    uStack_34 = *(ushort *)(iVar17 + 4) | 0x20000;
    iVar8 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&uStack_34);
    uVar13 = uStack_34;
    if (iVar8 != 0) {
      puVar16 = *(undefined2 **)(iVar8 + 0xc);
      uVar11 = *(undefined4 *)(iVar17 + 10);
      *(uint *)(puVar16 + 0x16) = *(uint *)(iVar17 + 6);
      *(undefined4 *)(puVar16 + 0x18) = uVar11;
      puVar16[0x1a] = *(undefined2 *)(iVar17 + 0xe);
      if (*(int *)(puVar16 + 0x12) == 0xc) {
        uStack_30 = *(uint *)(iVar17 + 6);
        uStack_2c = *(uint *)(iVar17 + 10);
        uVar14 = *puVar16;
        uVar7 = puVar16[0x73];
        uStack_28 = CONCAT22(uStack_28._2_2_,*(undefined2 *)(iVar17 + 0xe));
        puVar16 = (undefined2 *)CsrPmemAlloc(0x18);
        *(uint *)(puVar16 + 2) = uVar13;
        *puVar16 = 0x800d;
        *(uint *)(puVar16 + 4) = uStack_30;
        *(uint *)(puVar16 + 6) = uStack_2c;
        puVar16[8] = (short)uStack_28;
        puVar16[9] = uVar7;
        puVar16[0xb] = 0xc;
        puVar16[10] = 0;
        CsrSchedMessagePut(uVar14,0x104,puVar16);
      }
    }
    if (uStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x68d:
    iVar17 = *param_1;
    local_1c = __stack_chk_guard;
    uStack_2c = *(ushort *)(iVar17 + 4) | 0x20000;
    iVar8 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&uStack_2c);
    if (iVar8 == 0) {
      uStack_28 = *(uint *)(iVar17 + 8);
      uStack_24 = *(undefined4 *)(iVar17 + 0xc);
      local_20 = (char *)CONCAT22(local_20._2_2_,*(undefined2 *)(iVar17 + 0x10));
      RfcPortnegResSend(*(undefined2 *)(iVar17 + 4),&uStack_28);
    }
    else {
      puVar19 = *(undefined2 **)(iVar8 + 0xc);
      puVar16 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar16 = 0x800c;
      uVar11 = *(undefined4 *)(iVar17 + 0xc);
      *(undefined4 *)(puVar16 + 4) = *(undefined4 *)(iVar17 + 8);
      *(undefined4 *)(puVar16 + 6) = uVar11;
      puVar16[8] = *(undefined2 *)(iVar17 + 0x10);
      *(undefined1 *)(puVar16 + 9) = *(undefined1 *)(iVar17 + 6);
      uVar7 = puVar19[0x73];
      *(uint *)(puVar16 + 2) = uStack_2c;
      uVar14 = *puVar19;
      puVar16[10] = uVar7;
      CsrSchedMessagePut(uVar14,0x104,puVar16);
    }
    if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x68e:
    iVar17 = *param_1;
    local_1c = __stack_chk_guard;
    local_20 = (char *)(*(ushort *)(iVar17 + 4) | 0x20000);
    iVar8 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_20);
    if ((iVar8 != 0) && (iVar8 = *(int *)(iVar8 + 0xc), *(int *)(iVar8 + 0x24) == 0xc)) {
      if (*(char *)(iVar8 + 0xf5) == '\x01') {
        *(undefined1 *)(iVar8 + 0xf5) = 0;
      }
      else {
        *(undefined1 *)(iVar8 + 0xf5) = 1;
        RfcModemStatusReqSend
                  (*(undefined2 *)(iVar17 + 4),*(undefined1 *)(iVar8 + 0xf4),
                   *(undefined1 *)(iVar8 + 0xf6));
      }
    }
    if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x68f:
    iVar17 = *param_1;
    local_1c = __stack_chk_guard;
    local_20 = (char *)(*(ushort *)(iVar17 + 4) | 0x20000);
    iVar8 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_20);
    if (iVar8 != 0) {
      iVar8 = *(int *)(iVar8 + 0xc);
      uVar13 = *(uint *)(iVar8 + 0x24);
      bVar23 = 1 < uVar13;
      if (uVar13 != 2) {
        bVar23 = uVar13 != 5;
      }
      if (!bVar23 || (uVar13 == 2 || uVar13 == 6)) {
        if (*(int *)(iVar8 + 0xa8) == 0) {
          *(int *)(iVar8 + 0xa8) = iVar17;
          *param_1 = 0;
        }
        else {
          CsrPmemFree();
          *(int *)(iVar8 + 0xa8) = iVar17;
          *param_1 = 0;
        }
      }
      else {
        CsrBtCmControlIndMsgSend(iVar8,*(undefined1 *)(iVar17 + 6),*(undefined1 *)(iVar17 + 7));
      }
    }
    if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x692:
    CsrMblkDestroy(*(undefined4 *)(puVar16 + 8));
    *(undefined4 *)(puVar16 + 8) = 0;
  }
  if (uVar13 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
