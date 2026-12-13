// 功能：调用 CsrBtCmConnectCfmMsgSend 发送确认消息。
// 名称：CsrBtCmDmWriteCachedPageModeCfmHandler
// 地址：0x199248
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteCachedPageModeCfmHandler(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar9;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;

  uVar9 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  local_24 = __stack_chk_guard;
  switch(*(undefined1 *)(param_1 + 0x18c)) {
  case 0:
    if (*(int *)(param_1 + 0x5d0) != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x5d0) + 0xc);
      if (iVar4 != 0) {
        if (*(char *)(param_1 + 0x5c9) == '\0') {
          *(undefined4 *)(iVar4 + 0x24) = 2;
          CsrBtCmRfcStartInitiateConnection(param_1,iVar4);
          CsrBtCmDmLocalQueueHandler();
        }
        else {
          iVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                            (param_1,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
          if (iVar3 == 0) {
            CsrBtCmConnectCfmMsgSend(param_1,3,0xc);
            CsrBtCmDmLocalQueueHandler();
          }
          else {
            *(undefined2 *)(param_1 + 0x1a2) = 0xc;
            *(undefined2 *)(param_1 + 0x1a0) = 3;
            CsrBtCmDmWriteLpSettingsAllMsgSend
                      (param_1,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),0xff);
            *(undefined4 *)(iVar4 + 0x24) = 2;
          }
        }
        break;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmDmWriteCachedPageModeCfmRfcHandler",0x118);
      }
      goto LAB_0019943e;
    }
    goto LAB_0019942e;
  case 1:
    iVar4 = *(int *)(param_1 + 0x610);
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0xc);
      if (iVar3 != 0) {
        if (*(char *)(param_1 + 0x614) == '\0') {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"---> %s ignore CsrBtCmL2caCheckLegacyDetach",
                                "csrBtCmDmWriteCachedPageModeCfmL2caHandler");
          }
          CsrBtCml2caAutoConnectSetup(param_1,iVar3);
          CsrBtCmDmLocalQueueHandler();
        }
        else {
          CsrBtCmL2caConnectCancelCleanup(param_1,iVar4,1);
        }
        break;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmDmWriteCachedPageModeCfmL2caHandler",0x13b);
      }
      goto LAB_0019943e;
    }
    goto LAB_0019942e;
  case 2:
    iVar4 = returnIndexToThisBdAddr
                      (param_1,*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4));
    if (*(char *)(param_1 + 0x7c3) == '\0') {
      iVar3 = param_1 + iVar4 * 0x30;
      *(undefined4 *)(iVar3 + 0x62c) = 0x1c;
      *(undefined1 *)(iVar3 + 0x63a) = 0;
      *(undefined4 *)(param_1 + 0x7c4) = 1;
      puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
      uVar6 = *(undefined4 *)(param_1 + 0x7bc);
      *puVar5 = 0x103;
      *(undefined4 *)(puVar5 + 2) = uVar6;
      CsrBtBdAddrToEtherAddr(&local_40,param_1 + iVar4 * 0x30 + 0x630);
      *(undefined4 *)(puVar5 + 4) = local_40;
      puVar5[6] = local_3c;
      CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar5);
      CsrBtCmDmLocalQueueHandler();
    }
    else {
      iVar8 = iVar4 * 0x30 + 0x628 + param_1;
      puVar7 = (undefined4 *)(iVar8 + 8);
      iVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                        (param_1,*puVar7,*(undefined4 *)(iVar8 + 0xc));
      *(undefined2 *)(param_1 + 0x1a0) = 3;
      *(undefined2 *)(param_1 + 0x1a2) = 0xc;
      uVar2 = *(undefined2 *)(param_1 + 0x7ba);
      CsrBtBdAddrToEtherAddr(&local_2c,puVar7);
      CsrBtCmBnepConnectIndMsgSend
                (param_1,uVar2,1,local_2c,CONCAT22(uVar9,local_28),0,0,0,
                 *(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2));
      if (iVar3 == 0) {
        CsrBtCmBnepClearBnepTableIndex(iVar8 + 4);
        CsrBtCmDmLocalQueueHandler();
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "csrBtCmDmWriteCachedPageModeCfmBnepHandler",0x164);
        }
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      else {
        CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*puVar7,*(undefined4 *)(iVar8 + 0xc),0xff);
        *(undefined4 *)(param_1 + iVar4 * 0x30 + 0x62c) = 0x1e;
      }
      CsrBtCmDmUpdateAndClearCachedParamReqSend(*puVar7,*(undefined4 *)(iVar8 + 0xc));
    }
    break;
  case 3:
    CsrBtCmSdcStartHandler(param_1,*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4));
    CsrBtCmDmLocalQueueHandler();
    break;
  case 4:
    sVar1 = *(short *)(param_1 + 0x14);
    if (*(char *)(param_1 + 0x12) == '\x01') {
      if (sVar1 == 10) {
        CsrBtCmDmAclOpenCfm(param_1,param_1 + 0xb0,0x16);
      }
      else if (sVar1 == 0x38) {
        CsrBtCmDmBondingCfm(param_1,param_1 + 0xb0,0x16);
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_003157dc,0x104,sVar1,*(undefined2 *)(param_1 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_cache_params_handler.c"
                   ,0x189);
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "csrBtCmDmWriteCachedPageModeCfmScHandler",0x18a);
        }
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      *(undefined1 *)(param_1 + 0x12) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0x2d;
      if (sVar1 == 10) {
        local_34 = *(undefined4 *)(param_1 + 0xb0);
        uStack_30 = *(undefined4 *)(param_1 + 0xb4);
        local_38[0] = 0;
        dm_acl_open_req(local_38,0);
      }
      else {
        if (sVar1 != 0x38) {
          CsrStateEventExceptionWithInfo
                    (&DAT_003157dc,0x104,sVar1,*(undefined2 *)(param_1 + 8),
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_cache_params_handler.c"
                     ,0x1a8);
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "csrBtCmDmWriteCachedPageModeCfmScHandler",0x1a9);
          }
          goto LAB_0019943e;
        }
        local_34 = *(undefined4 *)(param_1 + 0xb0);
        uStack_30 = *(undefined4 *)(param_1 + 0xb4);
        local_38[0] = 0;
        dm_sm_bonding_req(local_38,0);
      }
    }
LAB_0019942e:
    CsrBtCmDmLocalQueueHandler();
    break;
  case 5:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"BtCmDmWriteCachedPageModeCfmCmHandler:%d",
                          *(undefined2 *)(param_1 + 0x14));
    }
    if (*(short *)(param_1 + 0x14) == 1) {
      if (*(char *)(param_1 + 0xe2) == '\0') {
        *(undefined1 *)(param_1 + 0xe1) = 1;
        dm_hci_remote_name_request(param_1 + 0xb0,0);
        uVar6 = CsrSchedTimerSet(10000000,csrBtCmDmReadRemoteNameTimeout,0,param_1);
        *(undefined4 *)(param_1 + 0xe4) = uVar6;
      }
      else {
        CsrBtCmReadRemoteNameCfmSend
                  (param_1,*(undefined2 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xe8),
                   *(undefined4 *)(param_1 + 0xec),3,0xc);
        *(undefined1 *)(param_1 + 0x18) = 1;
        *(undefined1 *)(param_1 + 0xe1) = 0;
        *(undefined1 *)(param_1 + 0xe2) = 0;
        CsrBtCmDmUpdateAndClearCachedParamDirect
                  (param_1,*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xec));
      }
    }
    break;
  default:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmDmWriteCachedPageModeCfmHandler",0x215);
    }
LAB_0019943e:
    BtCmServiceManagerLocalQueueHandler(param_1);
    CsrBtCmDmLocalQueueHandler();
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
