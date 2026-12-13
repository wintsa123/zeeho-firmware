// 功能：调用 CsrBtCmDmWriteLpSettingsReqMsgSend 发送请求消息。
// 名称：CsrBtCmBnepArrivalHandler
// 地址：0x195950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepArrivalHandler(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 in_stack_ffffffa0;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar14;
  undefined4 in_stack_ffffffb0;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar17;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_24;
  char *local_20;

  iVar4 = __stack_chk_guard;
  uVar16 = (undefined2)((uint)in_stack_ffffffa0 >> 0x10);
  uVar17 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  uVar15 = (undefined2)((uint)in_stack_ffffffb0 >> 0x10);
  uVar14 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  switch(*(undefined2 *)*param_1) {
  case 0x104:
    iVar12 = *param_1;
    uVar13 = *(uint *)(iVar12 + 4);
    piVar9 = (int *)param_1[0x1eb];
    if (uVar13 != 0) {
      if ((char)param_1[0x1ee] == '\x01') {
        iVar2 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,piVar9[1],piVar9[2]);
        if (iVar2 == 0) {
          CsrBtCmBnepClearBnepTableIndex(param_1[0x1eb]);
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            uVar17 = 0;
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "CsrBtCmBnepConnectCfmHandler",0x1b1);
          }
          BtCmServiceManagerLocalQueueHandler(param_1);
        }
        else {
          uVar3 = *(undefined4 *)(iVar12 + 4);
          *(undefined2 *)((int)param_1 + 0x1a2) = 0x20;
          *(short *)(param_1 + 0x68) = (short)uVar3;
          CsrBtCmDmWriteLpSettingsReqMsgSend
                    (*(undefined4 *)(param_1[0x1eb] + 4),*(undefined4 *)(param_1[0x1eb] + 8),2);
        }
        CsrBtBdAddrToEtherAddr(&iStack_24,param_1[0x1eb] + 4);
        iStack_2c = 0x20;
        uStack_30 = (uint)*(ushort *)(iVar12 + 4);
        iStack_34 = 0;
        uStack_38 = 0;
        CsrBtCmBnepConnectIndMsgSend
                  (param_1,*(undefined2 *)((int)param_1 + 0x7ba),1,iStack_24,
                   CONCAT22(uVar17,local_20._0_2_),0);
        if (iVar4 == __stack_chk_guard) {
          CsrBtCmDmUpdateAndClearCachedParamReqSend(piVar9[1],piVar9[2]);
          return;
        }
      }
      else {
        if (*piVar9 == 0x1f) {
          CsrBtCmBnepClearBnepTableIndex(piVar9);
          uVar13 = *(uint *)(iVar12 + 4);
        }
        if (iVar4 == __stack_chk_guard) {
          CsrBtCmBnepConnectAcceptCfmMsgSend
                    (param_1,*(undefined2 *)((int)param_1 + 0x7ba),uVar13 & 0xffff,0x20);
          return;
        }
      }
      goto LAB_001961dc;
    }
    if (*piVar9 == 0x1f) {
      cVar1 = (char)param_1[0x1ee];
      if (cVar1 == '\x02') goto LAB_001960ee;
    }
    else {
      if (*piVar9 == 0x21) {
        param_1[0x1ed] = 0;
        cVar1 = '\x02';
LAB_001960ee:
        CsrBtCmWriteClassOfDevice(cVar1);
      }
      cVar1 = (char)param_1[0x1ee];
    }
    if ((cVar1 == '\x01') && (*piVar9 = 0x1e, *(char *)((int)param_1 + 0x7c3) != '\0')) {
      if (iVar4 == __stack_chk_guard) {
        CsrBtCmDmCancelPageOrDetach(param_1,piVar9[1],piVar9[2]);
        return;
      }
    }
    else if (iVar4 == __stack_chk_guard) {
      return;
    }
LAB_001961dc:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x105:
    iVar12 = *param_1;
    puVar10 = (undefined4 *)(iVar12 + 10);
    iStack_2c = __stack_chk_guard;
    iStack_24 = unaff_r4;
    CsrBtBdAddrFromEtherAddr(&iStack_34,puVar10);
    iVar4 = returnIndexToThisBdAddr(param_1,iStack_34,uStack_30);
    if (iVar4 == 0xff) {
      iVar4 = returnReserveBnepIdIndex(param_1);
      if (iVar4 == 0xff) {
        uVar3 = 0x16;
        uVar6 = 0;
      }
      else {
        if (*(int *)(iVar12 + 4) != 0xffff) goto LAB_00196552;
        iVar7 = iVar4 * 0x40;
        *(undefined1 *)(param_1 + 0x1ec) = 1;
        uVar14 = *(undefined2 *)(iVar12 + 8);
        piVar8 = param_1 + iVar4 * 0xc + 0x18c;
        *piVar8 = iStack_34;
        param_1[iVar4 * 0xc + 0x18d] = uStack_30;
        piVar9 = param_1 + iVar4 * 0xc + 0x18a;
        *(undefined2 *)(param_1 + iVar4 * 0xc + 0x18e) = uVar14;
        param_1[iVar4 * 0xc + 0x196] = 1;
        iVar2 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                          (param_1,*piVar8,param_1[iVar4 * 0xc + 0x18d]);
        if (iVar2 == 0) {
          CsrMutexLock(param_1 + 0x5d);
          *(undefined1 *)((int)param_1 + 0x172) = 1;
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            uVar13 = (uint)*(byte *)((int)param_1 + 0x172);
            __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d",
                                "CsrBtCmBnepConnectIndHandler",uVar13);
            uVar16 = (undefined2)(uVar13 >> 0x10);
          }
          CsrMutexUnlock(param_1 + 0x5d);
          *(undefined4 *)((int)param_1 + iVar7 + iVar4 * -0x10 + 0x62c) = 0x20;
          CsrBtCmDmWriteLpSettingsReqMsgSend(iStack_34,uStack_30,2);
        }
        else {
          piVar9[1] = 0x25;
          iVar2 = CsrBtCmDmReturnActualMode(param_1,*piVar8,param_1[iVar4 * 0xc + 0x18d]);
          *(char *)((int)param_1 + iVar4 * 0x30 + 0x63a) = (char)iVar2;
          if (iVar2 != 0) {
            CsrMutexLock(param_1 + 0x5d);
            *(undefined1 *)((int)param_1 + 0x172) = 1;
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
              __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d",
                                  "CsrBtCmBnepConnectIndHandler",
                                  *(undefined1 *)((int)param_1 + 0x172));
            }
            CsrMutexUnlock(param_1 + 0x5d);
            iVar7 = iVar7 + iVar4 * -0x10;
            uVar3 = *(undefined4 *)((int)param_1 + iVar7 + 0x634);
            CsrBtCmDmModeChangeReqMsgSend
                      (2,iVar4,0,*(undefined4 *)((int)param_1 + iVar7 + 0x630),uVar3);
            uVar16 = (undefined2)((uint)uVar3 >> 0x10);
          }
        }
        uVar3 = 0;
        uVar6 = 0x5e0;
      }
      CsrBtCmBnepConnectIndMsgSend
                (param_1,*(undefined2 *)((int)param_1 + 0x7ba),*(undefined2 *)(iVar12 + 8),
                 *(undefined4 *)(iVar12 + 10),CONCAT22(uVar16,*(undefined2 *)(iVar12 + 0xe)),
                 *(undefined2 *)(iVar12 + 0x10),*(undefined2 *)(iVar12 + 0x12),uVar6,uVar3,0xc);
    }
    else {
      iVar4 = param_1[0x1eb];
      CsrBtCmDmUpdateAndClearCachedParamReqSend
                (*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
      if (*(int *)(iVar12 + 4) == 0) {
        uVar14 = *(undefined2 *)(iVar12 + 8);
        *(undefined4 *)(iVar4 + 0x2c) = 1;
        *(undefined2 *)(iVar4 + 0xc) = uVar14;
        param_1[0x1f1] = 0;
        CsrBtCmDmSmClearRebondData(param_1);
        if (*(char *)((int)param_1 + 0x7c3) != '\0') {
          puVar5 = (undefined2 *)CsrPmemAlloc(6);
          iVar4 = __stack_chk_guard;
          uVar3 = 0x111;
          uVar16 = *(undefined2 *)(iVar12 + 8);
          puVar5[1] = 0;
          *puVar5 = 0x111;
          puVar5[2] = uVar16;
          if (iStack_2c == iVar4) {
            uVar16 = CSR_BT_BNEP_IFACEQUEUE;
            goto LAB_000dfd6c;
          }
          goto LAB_001967a4;
        }
        *(undefined2 *)(param_1 + 0x68) = 0;
        *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
        *(undefined1 *)(param_1 + 0x1ec) = 1;
        CsrBtCmDmWriteLpSettingsReqMsgSend(iStack_34,uStack_30,2);
        CsrBtCmBnepConnectIndMsgSend
                  (param_1,*(undefined2 *)((int)param_1 + 0x7ba),*(undefined2 *)(iVar12 + 8),
                   *(undefined4 *)(iVar12 + 10),CONCAT22(uVar16,*(undefined2 *)(iVar12 + 0xe)),
                   *(undefined2 *)(iVar12 + 0x10),*(undefined2 *)(iVar12 + 0x12),0x5e0,
                   (short)param_1[0x68],*(undefined2 *)((int)param_1 + 0x1a2));
        *(undefined1 *)(iVar4 + 0x11) = 1;
      }
      else {
        if (*(int *)(iVar12 + 4) == 3) {
          if (*(char *)((int)param_1 + 0x7c3) == '\0') {
            iVar2 = CsrBtCmDmSmRebondNeeded(param_1);
            if (iVar2 != 0) {
              param_1[0x1f1] = 2;
              CsrBtCmSmSppRepairIndSend(param_1,iStack_34,uStack_30);
              goto LAB_00196552;
            }
            goto LAB_0019651a;
          }
LAB_0019662a:
          uVar6 = 0xc;
          uVar16 = 3;
          uVar3 = *puVar10;
        }
        else {
LAB_0019651a:
          if (*(char *)((int)param_1 + 0x7c3) != '\0') goto LAB_0019662a;
          uVar6 = 0x20;
          uVar16 = *(undefined2 *)(iVar12 + 4);
          uVar3 = *puVar10;
        }
        CsrBtCmBnepConnectErrorIndHandler
                  (param_1,iStack_34,uStack_30,iVar4,*(undefined2 *)(iVar12 + 8),
                   *(undefined2 *)(iVar12 + 0x10),*(undefined2 *)(iVar12 + 0x12),uVar3,
                   CONCAT22(uVar15,*(undefined2 *)(iVar12 + 0xe)),uVar16,uVar6);
      }
    }
LAB_00196552:
    if (iStack_2c == __stack_chk_guard) {
      return;
    }
LAB_001967a4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  default:
    local_20 =
    "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_bnep_arrival_handler.c"
    ;
    CsrStateEventExceptionWithInfo(&DAT_003157dc,0x111,*(undefined2 *)*param_1,(short)param_1[2]);
    if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x10f:
    iVar12 = *param_1;
    iStack_24 = __stack_chk_guard;
    iVar4 = CsrMblkGetLength(*(undefined4 *)(iVar12 + 0x14));
    if (iVar4 == 0) {
      if (iStack_24 == __stack_chk_guard) {
        CsrMblkDestroy(*(undefined4 *)(iVar12 + 0x14));
        return;
      }
    }
    else {
      puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
      uVar3 = CsrPmemAlloc(iVar4);
      uVar11 = *(undefined4 *)(iVar12 + 6);
      uVar15 = *(undefined2 *)(iVar12 + 2);
      uVar6 = *(undefined4 *)(iVar12 + 0x10);
      uVar16 = *(undefined2 *)(iVar12 + 10);
      uVar14 = *(undefined2 *)(iVar12 + 4);
      *(undefined4 *)(puVar5 + 6) = *(undefined4 *)(iVar12 + 0xc);
      puVar5[5] = uVar16;
      puVar5[8] = (short)uVar6;
      puVar5[2] = uVar14;
      *(undefined4 *)(puVar5 + 10) = uVar3;
      puVar5[1] = uVar15;
      *(undefined4 *)(puVar5 + 3) = uVar11;
      puVar5[9] = (short)iVar4;
      *puVar5 = 0x8303;
      CsrMblkReadHead(iVar12 + 0x14,uVar3,iVar4);
      if (iStack_24 == __stack_chk_guard) {
        uVar3 = 0x104;
        uVar16 = *(undefined2 *)((int)param_1 + 0x7ba);
LAB_000dfd6c:
        CsrSchedMessagePut(uVar16,uVar3,puVar5);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x112:
    iVar12 = *param_1;
    iStack_2c = __stack_chk_guard;
    iVar4 = returnBnepIdIndex(param_1,*(undefined2 *)(iVar12 + 2));
    if (iVar4 == 0xff) {
      puVar5 = (undefined2 *)CsrPmemAlloc(6);
      uVar16 = *(undefined2 *)(iVar12 + 2);
      puVar5[1] = 0;
      puVar5[2] = uVar16;
      *puVar5 = 0x111;
      CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar5);
      goto LAB_00196b56;
    }
  }
  piVar9 = param_1 + iVar4 * 0xc + 0x18b;
  param_1[iVar4 * 0xc + 0x196] = 0;
  switch(param_1[iVar4 * 0xc + 0x18b]) {
  case 0x1c:
  case 0x1e:
    if (*(char *)((int)param_1 + 0x7c3) == '\0') goto switchD_00196b1a_caseD_20;
    iVar12 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                       (param_1,param_1[iVar4 * 0xc + 0x18c],param_1[iVar4 * 0xc + 0x18d]);
    uVar13 = (uint)*(ushort *)((int)param_1 + 0x7ba);
    piVar8 = param_1 + iVar4 * 0xc + 0x18c;
    CsrBtBdAddrToEtherAddr(&iStack_34,piVar8);
    CsrBtCmBnepConnectIndMsgSend
              (param_1,uVar13,1,iStack_34,CONCAT22(uVar14,(undefined2)uStack_30),0,0,0,3,0xc);
    if (iVar12 == 0) {
      CsrBtCmBnepClearBnepTableIndex(piVar9);
      iVar12 = ap_is_log_enable();
      if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmBnepDisconnectIndHandler",0x9e);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
    }
    else {
      *(undefined2 *)(param_1 + 0x68) = 3;
      *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
      CsrBtCmDmWriteLpSettingsReqMsgSend
                (param_1[iVar4 * 0xc + 0x18c],param_1[iVar4 * 0xc + 0x18d],2);
    }
    break;
  default:
    goto switchD_00196b1a_caseD_1d;
  case 0x20:
switchD_00196b1a_caseD_20:
    piVar8 = param_1 + iVar4 * 0xc + 0x18c;
    param_1[iVar4 * 0xc + 0x18b] = 0x23;
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(iVar12 + 2),*(undefined2 *)((int)param_1 + 0x7ba),
               *(undefined2 *)(iVar12 + 4),0x1f);
    break;
  case 0x22:
    *(undefined1 *)(param_1 + 0x1f0) = 1;
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(iVar12 + 2),*(undefined2 *)((int)param_1 + 0x7ba),
               *(undefined2 *)(iVar12 + 4),0x1f);
switchD_00196b1a_caseD_1d:
    iVar12 = updateLogicalChannelTypeMaskAndNumber(param_1,param_1 + iVar4 * 0xc + 0x18c);
    if (iVar12 == 0) goto LAB_00196b56;
    goto LAB_00196b96;
  case 0x23:
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(iVar12 + 2),*(undefined2 *)((int)param_1 + 0x7ba),
               *(undefined2 *)(iVar12 + 4),0x1f);
    iVar12 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                       (param_1,param_1[iVar4 * 0xc + 0x18c],param_1[iVar4 * 0xc + 0x18d]);
    if (iVar12 == 0) {
      CsrBtCmBnepClearBnepTableIndex(piVar9);
      iVar12 = ap_is_log_enable();
      if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmBnepDisconnectIndHandler",0xc4);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
      piVar8 = param_1 + iVar4 * 0xc + 0x18c;
      CsrBtCmDmLocalQueueHandler();
    }
    else {
      CsrBtCmDmWriteLpSettingsAllMsgSend
                (param_1,param_1[iVar4 * 0xc + 0x18c],param_1[iVar4 * 0xc + 0x18d],2);
      piVar8 = param_1 + iVar4 * 0xc + 0x18c;
    }
    break;
  case 0x25:
    param_1[iVar4 * 0xc + 0x18b] = 0x24;
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(iVar12 + 2),*(undefined2 *)((int)param_1 + 0x7ba),
               *(undefined2 *)(iVar12 + 4),0x1f);
    iVar12 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                       (param_1,param_1[iVar4 * 0xc + 0x18c],param_1[iVar4 * 0xc + 0x18d]);
    if (iVar12 == 0) {
      CsrBtCmBnepClearBnepTableIndex(piVar9);
      piVar8 = param_1 + iVar4 * 0xc + 0x18c;
    }
    else {
      *(undefined1 *)(param_1 + 0x1ec) = 0;
      piVar8 = param_1 + iVar4 * 0xc + 0x18c;
      CsrBtCmDmWriteLpSettingsReqMsgSend
                (param_1[iVar4 * 0xc + 0x18c],param_1[iVar4 * 0xc + 0x18d],2);
    }
  }
  iVar12 = updateLogicalChannelTypeMaskAndNumber(param_1,piVar8);
  if (iVar12 != 0) {
LAB_00196b96:
    returnAclConnectionElement
              (param_1,param_1[iVar4 * 0xc + 0x18c],param_1[iVar4 * 0xc + 0x18d],&uStack_38);
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateLogicalChannelTypeEvents,0x40,0,uStack_38,0);
  }
LAB_00196b56:
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
