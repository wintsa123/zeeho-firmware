// 功能：实现 CsrBtSdHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrMessageQueuePop、CsrGeneralExceptionWithInfo、ap_is_log_enable、get_log_level，使用字符串 "Unknown SD prim or undefined state"，并访问全局量 PTR_CsrBtSdMemoryConfigReqIdleState_004674c4，根据条件分支处理。
// 名称：CsrBtSdHandler
// 地址：0x18f9f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdHandler(undefined4 *param_1)

{
  ushort uVar1;
  short sVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort local_16;
  int local_14;

  param_1 = (undefined4 *)*param_1;
  local_16 = 0;
  local_14 = __stack_chk_guard;
  if (*(char *)((int)param_1 + 10) == '\0') {
    CsrSchedMessageGet(&local_16,param_1);
  }
  else {
    iVar4 = CsrMessageQueuePop(param_1 + 3,&local_16,param_1);
    if (iVar4 == 0) {
      CsrSchedMessageGet(&local_16,param_1);
      *(undefined1 *)((int)param_1 + 10) = 0;
    }
    else {
      *(undefined1 *)((int)param_1 + 10) = 0;
    }
  }
  if (local_16 == 0x11e) {
    puVar3 = (ushort *)*param_1;
    uVar6 = (uint)*puVar3;
    if (uVar6 < 0x14) {
      uVar5 = (uint)*(byte *)(param_1 + 2);
      if ((uVar5 < 4) &&
         ((code *)(&PTR_CsrBtSdMemoryConfigReqIdleState_004674c4)[uVar5 * 0x14 + uVar6] !=
          (code *)0x0)) {
        (*(code *)(&PTR_CsrBtSdMemoryConfigReqIdleState_004674c4)[uVar5 * 0x14 + uVar6])(param_1);
        puVar3 = (ushort *)*param_1;
        goto LAB_0018fade;
      }
    }
    else {
      if (uVar6 == 0x100) goto LAB_0018fade;
      uVar5 = (uint)*(byte *)(param_1 + 2);
    }
    CsrGeneralExceptionWithInfo
              (&DAT_00315238,uVar5,uVar6,"Unknown SD prim or undefined state",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
               ,0x17b);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"@@ CSR_BT_SD_HOUSE_CLEANING");
    }
    CsrBtSdFreeDownstreamMessageContents(local_16,*param_1);
    puVar3 = (ushort *)*param_1;
    goto LAB_0018fade;
  }
  if (local_16 < 0x11e) {
    if (local_16 == 0x102) {
      sVar2 = *(short *)*param_1;
      if (sVar2 == -0x7ff8) {
        CsrBtSdScReadDeviceRecordCfmHandler(param_1);
        puVar3 = (ushort *)*param_1;
      }
      else if (sVar2 == -0x7ff7) {
        CsrBtSdScUpdateTrustLevelIndHandler(param_1);
        puVar3 = (ushort *)*param_1;
      }
      else if (sVar2 == -0x7ff9) {
        CsrBtSdScReadDeviceRecordIndHandler(param_1);
        puVar3 = (ushort *)*param_1;
      }
      else {
        CsrGeneralExceptionWithInfo
                  (&DAT_00315238,*(undefined1 *)(param_1 + 2),sVar2,
                   "Unknown SC prim or undefined state",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
                   ,0x166);
        CsrBtScFreeUpstreamMessageContents(local_16,*param_1);
        puVar3 = (ushort *)*param_1;
      }
      goto LAB_0018fade;
    }
    if (local_16 == 0x104) {
      uVar1 = *(ushort *)*param_1;
      if (uVar1 == 0x8402) {
        CsrBtSdCmReadRemoteNameCfmHandler(param_1);
        puVar3 = (ushort *)*param_1;
        goto LAB_0018fade;
      }
      if (uVar1 < 0x8403) {
        if (uVar1 == 0x8108) {
          CsrBtSdCmSdsUnregisterCfmHandler(param_1);
          puVar3 = (ushort *)*param_1;
          goto LAB_0018fade;
        }
        if (uVar1 < 0x8109) {
          if (uVar1 == 0x8107) {
            CsrBtSdCmSdsRegisterCfmHandler(param_1);
            puVar3 = (ushort *)*param_1;
            goto LAB_0018fade;
          }
        }
        else {
          if (uVar1 == 0x8400) {
            CsrBtSdCmInquiryResultIndHandler(param_1);
            puVar3 = (ushort *)*param_1;
            goto LAB_0018fade;
          }
          if (uVar1 == 0x8401) {
            CsrBtSdCmInquiryCfmHandler(param_1);
            puVar3 = (ushort *)*param_1;
            goto LAB_0018fade;
          }
        }
      }
      else {
        if (uVar1 == 0x8704) {
          CsrBtSdCmReadRemoteNameIndHandler(param_1);
          puVar3 = (ushort *)*param_1;
          goto LAB_0018fade;
        }
        if (uVar1 < 0x8705) {
          if (uVar1 == 0x8404) {
            CsrBtSdCmCancelReadRemoteNameCfmHandler(param_1);
            puVar3 = (ushort *)*param_1;
            goto LAB_0018fade;
          }
        }
        else {
          if (uVar1 == 0x870d) {
            CsrBtSdCmSetEventFilterCodCfm(param_1);
            puVar3 = (ushort *)*param_1;
            goto LAB_0018fade;
          }
          if (uVar1 == 0x870e) {
            CsrBtSdCmClearEventFilterCfm(param_1);
            puVar3 = (ushort *)*param_1;
            goto LAB_0018fade;
          }
        }
      }
      iVar4 = CsrBtUtilSdcVerifyCmMsg();
      if (iVar4 == 0) {
        CsrGeneralExceptionWithInfo
                  (&DAT_00315238,*(undefined1 *)(param_1 + 2),uVar1,
                   "Unknown CM prim or undefined state",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
                   ,0x1c6);
        CsrBtCmFreeUpstreamMessageContents(0x104,*param_1);
        puVar3 = (ushort *)*param_1;
      }
      else {
        CsrBtUtilSdcCmMsgHandler(param_1,param_1[0x24],*param_1);
        puVar3 = (ushort *)*param_1;
      }
      goto LAB_0018fade;
    }
  }
  else {
    if (local_16 == 0x131) {
      CsrBtSdGattHandler(param_1);
      CsrBtGattFreeUpstreamMessageContents(local_16,*param_1);
      puVar3 = (ushort *)*param_1;
      goto LAB_0018fade;
    }
    if (local_16 == 0xffff) {
      if (*(short *)*param_1 == 0) {
        CsrBtSdEnvCleanupHandler(param_1);
        puVar3 = (ushort *)*param_1;
      }
      else {
        CsrGeneralExceptionWithInfo
                  (&DAT_00315238,*(undefined1 *)(param_1 + 2),*(short *)*param_1,
                   "Unknown CSR_SCHED_PRIM or undefined state",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
                   ,0x1e2);
        puVar3 = (ushort *)*param_1;
      }
      goto LAB_0018fade;
    }
  }
  CsrGeneralExceptionWithInfo
            (&DAT_00315238,*(undefined1 *)(param_1 + 2),local_16,
             "Unknown primitive class received in main",
             "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/sd/code/csr_bt_sd_main.c"
             ,0x1ea);
  puVar3 = (ushort *)*param_1;
LAB_0018fade:
  CsrPmemFree(puVar3);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
